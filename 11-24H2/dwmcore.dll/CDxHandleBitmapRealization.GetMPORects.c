/*
 * XREFs of ?GetMPORects@CDxHandleBitmapRealization@@UEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcSourceRect@CBitmapRealization@@IEBAAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetScaledLetterboxingMargins@CBitmapRealization@@IEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 */

float __fastcall CDxHandleBitmapRealization::GetMPORects(__int64 a1, float *a2, float *a3, float *a4, float *a5)
{
  __int64 v5; // r14
  int *v9; // rax
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm7_4
  float v13; // xmm7_4
  float v14; // xmm8_4
  __int64 v15; // rcx
  CMILMatrix *v16; // rcx
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  __int128 v21; // xmm0
  float result; // xmm0_4
  struct D2D_RECT_F v23; // [rsp+28h] [rbp-61h] BYREF
  struct D2D_RECT_F v24; // [rsp+38h] [rbp-51h] BYREF
  struct D2D_POINT_2F v25; // [rsp+48h] [rbp-41h] BYREF

  v5 = a1 - 328;
  v9 = CBitmapRealization::CalcSourceRect((CDxHandleBitmapRealization *)(a1 - 328));
  v23.left = 0.0;
  v23.top = 0.0;
  v10 = (float)*v9;
  *a3 = v10;
  v11 = (float)v9[1];
  a3[1] = v11;
  v12 = (float)v9[2];
  a3[2] = v12;
  v13 = v12 - v10;
  LODWORD(v9) = v9[3];
  v23.right = v13;
  a3[3] = (float)(int)v9;
  v14 = (float)(int)v9 - v11;
  v23.bottom = v14;
  if ( CMILMatrix::IsTranslateIgnoreZ<1>((__int64)a2) )
  {
    *a5 = a2[12] + 0.0;
    a5[1] = a2[13] + 0.0;
    a5[2] = v13 + a2[12];
    a5[3] = v14 + a2[13];
  }
  else if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v15) )
  {
    v17 = (float)(*a2 * 0.0) + a2[12];
    *a5 = v17;
    v18 = (float)(a2[5] * 0.0) + a2[13];
    a5[1] = v18;
    v19 = (float)(v13 * *a2) + a2[12];
    a5[2] = v19;
    v20 = (float)(v14 * a2[5]) + a2[13];
    a5[3] = v20;
    if ( *a2 <= 0.0 || a2[5] <= 0.0 )
    {
      if ( v17 > v19 )
      {
        *a5 = v19;
        a5[2] = v17;
      }
      if ( v18 > v20 )
      {
        a5[1] = v20;
        a5[3] = v18;
      }
    }
  }
  else
  {
    CMILMatrix::Transform2DRectToPerspective(v16, &v23, &v25);
    *(_QWORD *)&v24.left = 4LL;
    *(_QWORD *)&v24.right = &v25;
    TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
      a5,
      (unsigned __int64 *)&v24);
  }
  if ( (*(_DWORD *)(v5 + 240) & 0xC000) == 0xC000 )
  {
    v23 = 0LL;
    CBitmapRealization::GetScaledLetterboxingMargins(v5, &v23);
    v24.top = 0.0 - v23.top;
    v24.bottom = v23.bottom + v14;
    v24.left = 0.0 - v23.left;
    v24.right = v23.right + v13;
    *(float *)&v21 = CMILMatrix::Transform2DBoundsHelper<0>((__int64)a2, &v24, a4);
  }
  else
  {
    v21 = *(_OWORD *)a5;
    *(_OWORD *)a4 = *(_OWORD *)a5;
  }
  LODWORD(result) = v21;
  return result;
}
