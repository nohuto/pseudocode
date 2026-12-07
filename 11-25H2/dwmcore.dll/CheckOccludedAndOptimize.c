/*
 * XREFs of ?CheckOccludedAndOptimize@@YA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBV1@@Z
 * Callers:
 *     ?TrimCornerRect@CArrayBasedCoverageSet@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 * Callees:
 *     ?CalcSubtractionRectangles@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAIAEBV1@_NPEAV1@IPEAK@Z
 *     __security_check_cookie
 */

char __fastcall CheckOccludedAndOptimize(int *a1, float *a2, __int64 a3)
{
  __int128 v3; // xmm0
  float v4; // xmm1_4
  bool v5; // cc
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm3_4
  float v10; // xmm4_4
  float v11; // xmm1_4
  int v12; // eax
  _OWORD *v13; // r11
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_OWORD *)a1;
  v4 = *a2;
  v5 = *a2 <= COERCE_FLOAT(*(_OWORD *)a1);
  v15 = *(_OWORD *)a1;
  if ( !v5 )
  {
    *(float *)&v15 = v4;
    *(float *)&v3 = v4;
  }
  v6 = a2[1];
  v7 = *((float *)&v15 + 1);
  if ( v6 > *((float *)&v15 + 1) )
  {
    *((float *)&v15 + 1) = a2[1];
    v7 = v6;
  }
  v8 = a2[2];
  v9 = *((float *)&v15 + 2);
  if ( *((float *)&v15 + 2) > v8 )
  {
    *((float *)&v15 + 2) = a2[2];
    v9 = v8;
  }
  v10 = a2[3];
  v11 = *((float *)&v15 + 3);
  if ( *((float *)&v15 + 3) > v10 )
  {
    *((float *)&v15 + 3) = a2[3];
    v11 = v10;
  }
  if ( v9 > *(float *)&v3 && v11 > v7 )
  {
    v16 = 0LL;
    v12 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::CalcSubtractionRectangles(
            a1,
            (__int64)&v15,
            a3,
            (__int64)&v16,
            1u);
    if ( !v12 )
    {
      return 1;
    }
    if ( v12 == 1 )
    {
      *v13 = v16;
    }
  }
  return 0;
}
