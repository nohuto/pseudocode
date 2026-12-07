/*
 * XREFs of ?Transform@CMILMatrix@@QEBAXPEBUD2D_POINT_4F@@PEAU2@I@Z
 * Callers:
 *     ?CalcFrustumOutline@@YAXVCMILMatrix@@PEAULine3D@@111@Z
 *     ?D2DGeometryFromPolygon@CPolygon@@QEBAJPEAUID2D1PathGeometry@@PEBVCMILMatrix@@@Z
 *     ?Init@CVisualDepthGeometry@@AEAAXAEBUfloat2@Numerics@Foundation@Windows@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 */

void __fastcall CMILMatrix::Transform(CMILMatrix *this, const struct D2D_POINT_4F *a2, struct D2D_POINT_4F *a3, int a4)
{
  float *v4; // rbx
  float *v5; // rdi
  float *v7; // r10
  __int64 v8; // r11
  float v9; // xmm6_4
  float v10; // xmm5_4
  float v11; // xmm7_4
  float v12; // xmm8_4
  float v13; // xmm1_4
  float v14; // xmm5_4
  float v15; // xmm5_4

  v4 = (float *)((char *)a3 + 12);
  v5 = (float *)((char *)a2 + 8);
  v7 = (float *)this;
  v8 = a3 - a2;
  do
  {
    v9 = *(v5 - 2);
    v10 = *(v5 - 1);
    v11 = *v5;
    v12 = v5[1];
    v13 = *v5;
    *(float *)((char *)v5 + v8 - 8) = (float)((float)((float)(v10 * v7[4]) + (float)(v9 * *v7)) + (float)(*v5 * v7[8]))
                                    + (float)(v12 * v7[12]);
    *(v4 - 2) = (float)((float)((float)(v10 * v7[5]) + (float)(v9 * v7[1])) + (float)(v13 * v7[9]))
              + (float)(v12 * v7[13]);
    *(v4 - 1) = (float)((float)((float)(v10 * v7[6]) + (float)(v9 * v7[2])) + (float)(v11 * v7[10]))
              + (float)(v12 * v7[14]);
    if ( CMILMatrix::IsAffine<1>((__int64)v7, 0) )
    {
      v15 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    else
    {
      v15 = (float)((float)((float)(v14 * v7[7]) + (float)(v9 * v7[3])) + (float)(v11 * v7[11])) + (float)(v12 * v7[15]);
    }
    *v4 = v15;
    v5 += 4;
    v4 += 4;
    --a4;
  }
  while ( a4 );
}
