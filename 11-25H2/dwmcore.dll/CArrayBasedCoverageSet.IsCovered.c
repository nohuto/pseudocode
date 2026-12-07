/*
 * XREFs of ?IsCovered@CArrayBasedCoverageSet@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N1@Z
 * Callers:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     ?CalcSubtractionRectangles@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAIAEBV1@_NPEAV1@IPEAK@Z
 *     __security_check_cookie
 */

char __fastcall CArrayBasedCoverageSet::IsCovered(__int64 a1, float *a2, __int64 a3)
{
  int v3; // esi
  unsigned int v4; // edi
  __int64 v6; // r11
  float v7; // xmm7_4
  float v8; // xmm6_4
  float v9; // xmm4_4
  float v10; // xmm2_4
  __int64 v11; // rcx
  float v12; // xmm8_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm3_4
  float v16; // xmm5_4
  float v17; // xmm10_4
  float v18; // xmm1_4
  float v19; // xmm9_4
  float v20; // xmm3_4
  float v21; // xmm8_4
  float v22; // xmm0_4
  int v23; // eax
  float v25; // [rsp+38h] [rbp-61h] BYREF
  float v26; // [rsp+3Ch] [rbp-5Dh]
  float v27; // [rsp+40h] [rbp-59h]
  float v28; // [rsp+44h] [rbp-55h]
  __int128 v29; // [rsp+48h] [rbp-51h] BYREF
  __int128 v30; // [rsp+58h] [rbp-41h] BYREF

  v3 = a3;
  v4 = *(_DWORD *)(a1 + 24);
  if ( a2[2] <= *a2 || a2[3] <= a2[1] )
  {
    return 1;
  }
  v6 = 0LL;
  v29 = *(_OWORD *)a2;
  v7 = *((float *)&v29 + 3);
  v8 = *((float *)&v29 + 2);
  v9 = *((float *)&v29 + 1);
  v10 = *(float *)&v29;
  while ( (unsigned int)v6 < v4 )
  {
    v11 = *(_QWORD *)a1 + 48 * v6;
    if ( *(_DWORD *)(v11 + 16) >= v3 )
    {
      break;
    }
    v12 = *(float *)(v11 + 8);
    v13 = *(float *)v11;
    if ( v12 > *(float *)v11 && *(float *)(v11 + 12) > *(float *)(v11 + 4) )
    {
      v25 = v10;
      v14 = v10;
      v26 = v9;
      v27 = v8;
      v28 = v7;
      if ( v13 > v10 )
      {
        v25 = v13;
        v14 = v13;
      }
      v15 = *(float *)(v11 + 4);
      v16 = v14;
      v17 = v14;
      v18 = v9;
      if ( v15 > v9 )
      {
        v26 = *(float *)(v11 + 4);
        v18 = v15;
      }
      v19 = v18;
      v20 = v8;
      if ( v8 > v12 )
      {
        v27 = v12;
        v20 = v12;
        v16 = v14;
        v17 = v14;
      }
      v21 = *(float *)(v11 + 12);
      v22 = v7;
      if ( v7 > v21 )
      {
        v28 = *(float *)(v11 + 12);
        v16 = v17;
        v22 = v21;
        v19 = v18;
      }
      if ( v20 <= v16 || v22 <= v19 )
      {
        v28 = 0.0;
        v27 = 0.0;
        v26 = 0.0;
        v25 = 0.0;
      }
      else
      {
        v30 = 0LL;
        v23 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::CalcSubtractionRectangles(
                (int *)&v29,
                (__int64)&v25,
                a3,
                (__int64)&v30,
                1u);
        if ( !v23 )
        {
          return 1;
        }
        if ( v23 == 1 )
        {
          v10 = *(float *)&v30;
          v9 = *((float *)&v30 + 1);
          v8 = *((float *)&v30 + 2);
          v7 = *((float *)&v30 + 3);
          v29 = v30;
        }
      }
    }
    v6 = (unsigned int)(v6 + 1);
  }
  return 0;
}
