/*
	Final Fantasy VII
	(c) 1997 Square
	decompiled by ergonomy_joe in 2018
*/
//coaster -- 3d models?

#include "../ff7.h"
#include "coaster_data.h"
////////////////////////////////////////
struct t_coaster_Triangle_FT3 *D_00C5BF58;//from stream 0x10(null)
struct t_coaster_Model D_00C5BF60[0x8c];//check
int D_00C5D0E0;//read triangles index
struct t_coaster_ModelInfo *D_00C5D0E4;//from stream 1
struct t_coaster_Triangle_G3 *D_00C5D0E8;//from stream 0xa
int D_00C5D0EC;
struct t_coaster_Model *D_00C5D0F0[0x8c];//or is it 0x64?
int D_00C5D320;//read quads index
////////////////////////////////////////
//"3d models":init module
void C_005EE7F0() {
	D_00C5D0E0 = 0;
	D_00C5D320 = 0;
	D_00C5D0EC = 0;
	D_00C5D0E8 = (struct t_coaster_Triangle_G3 *)D_00C3F738.getStream_inline(0xa);
	D_00C5BF58 = (struct t_coaster_Triangle_FT3 *)D_00C3F738.getStream_inline(0x10);
	D_00C5D0E4 = (struct t_coaster_ModelInfo *)D_00C3F738.getStream_inline(1);
}

struct t_coaster_Model *C_005EE9C2(void);//[local]allocate model?
struct t_coaster_Triangle_G3 *C_005EE9EC(int);//[local]read triangles(G3)
struct t_coaster_Triangle_FT3 *C_005EEA19(int);//[local]read triangles(FT3)

//"3d models":load/make model
struct t_coaster_Model *C_005EE8CF(int wModelId/*bp08*/) {
	struct {
		struct t_coaster_Model *pModel;//local_3
		int dwNumTriFT3;//local_2
		int dwNumTriG3;//local_1
	}lolo;

	lolo.pModel = C_005EE9C2();//[local]allocate model?
	lolo.dwNumTriG3 = D_00C5D0E4[wModelId].wNumTriG3;
	lolo.dwNumTriFT3 = D_00C5D0E4[wModelId].wNumTriFT3;
	//-- those are unused --
	//-- sBoundingBox is generated with same info --
	lolo.pModel->f_16 = D_00C5D0E4[wModelId].f_04.vx; lolo.pModel->f_14 = D_00C5D0E4[wModelId].f_0c.vx;
//	lolo.pModel->f___ = D_00C5D0E4[wModelId].f_04.vy; lolo.pModel->f___ = D_00C5D0E4[wModelId].f_0c.vy;//??
	lolo.pModel->f_1a = D_00C5D0E4[wModelId].f_04.vz; lolo.pModel->f_18 = D_00C5D0E4[wModelId].f_0c.vz;
	//-- --
	lolo.pModel->f_02 = 0;
	lolo.pModel->wNumTriG3 = lolo.dwNumTriG3;
	lolo.pModel->wNumTriFT3 = lolo.dwNumTriFT3;
	lolo.pModel->f_08 = 0;
	lolo.pModel->wNumPoly = lolo.dwNumTriG3 + lolo.dwNumTriFT3;
	lolo.pModel->pTri_G3 = C_005EE9EC(lolo.dwNumTriG3);//[local]read triangles(G3)
	lolo.pModel->pTri_FT3 = C_005EEA19(lolo.dwNumTriFT3);//[local]read triangles(FT3)

	return lolo.pModel;
}

//[local]allocate model?
struct t_coaster_Model *C_005EE9C2() {
	struct t_coaster_Model *local_1;

	local_1 = &(D_00C5BF60[D_00C5D0EC]);
	D_00C5D0EC ++;

	return local_1;
}

//[local]read triangles(G3)
struct t_coaster_Triangle_G3 *C_005EE9EC(int dwCount/*bp08*/) {
	struct t_coaster_Triangle_G3 *local_1;

	local_1 = D_00C5D0E8 + D_00C5D0E0;
	D_00C5D0E0 += dwCount;

	return local_1;
}

//[local]read triangles(FT3)
struct t_coaster_Triangle_FT3 *C_005EEA19(int dwCount/*bp08*/) {
	struct t_coaster_Triangle_FT3 *local_1;

	local_1 = D_00C5BF58 + D_00C5D320;
	D_00C5D320 += dwCount;

	return local_1;
}
