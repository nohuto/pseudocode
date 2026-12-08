/*
 * XREFs of ?PageInPixelsRectToDeviceRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 * Callers:
 *     ?CalcVisibleArea@COcclusionContext@@QEBA_KAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     ?CanDiscardCornerRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 */

char __fastcall COcclusionContext::PageInPixelsRectToDeviceRect(__int64 a1, _OWORD *a2, struct D2D_RECT_F *a3)
{
  char v3; // di
  float *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // xmm3_4
  unsigned int v8; // xmm1_4
  FLOAT v9; // xmm2_4
  CMILMatrix *v11; // rcx
  const struct D2D_RECT_F *v12; // r10
  float *v13; // r11
  float v14; // xmm0_4
  float v15; // xmm7_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm2_4
  struct D2D_RECT_F v21; // [rsp+28h] [rbp-29h] BYREF
  unsigned __int64 v22[2]; // [rsp+38h] [rbp-19h] BYREF
  struct D2D_POINT_2F v23; // [rsp+48h] [rbp-9h] BYREF

  v3 = 0;
  v21 = 0LL;
  if ( *(_BYTE *)(a1 + 1108) )
  {
    if ( CMILMatrix::IsTranslateIgnoreZ<1>(a1 + 1116) )
    {
      *(float *)&v7 = *(float *)(v6 + 48) + v5[2];
      *(float *)&v8 = *(float *)(v6 + 52) + v5[1];
      v9 = *(float *)(v6 + 52) + v5[3];
      v21.left = *(float *)(v6 + 48) + *v5;
      *(_QWORD *)&v21.top = __PAIR64__(v7, v8);
      v21.bottom = v9;
    }
    else if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v6) )
    {
      v14 = *v13;
      v15 = v13[5];
      v16 = (float)(*v13 * v12->left) + v13[12];
      v17 = (float)(*v13 * v12->right) + v13[12];
      v18 = v15 * v12->bottom;
      v19 = (float)(v15 * v12->top) + v13[13];
      v21.left = v16;
      v20 = v18 + v13[13];
      *(_QWORD *)&v21.top = __PAIR64__(LODWORD(v17), LODWORD(v19));
      v21.bottom = v20;
      if ( v14 <= 0.0 || v15 <= 0.0 )
      {
        if ( v16 > v17 )
        {
          v21.left = v17;
          v21.right = v16;
        }
        if ( v19 > v20 )
        {
          v21.top = v20;
          v21.bottom = v19;
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective(v11, v12, &v23);
      v22[0] = 4LL;
      v22[1] = (unsigned __int64)&v23;
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
        &v21.left,
        v22);
    }
    *a3 = v21;
  }
  else
  {
    *a3 = *(struct D2D_RECT_F *)a2;
  }
  if ( a3->right > a3->left && a3->bottom > a3->top )
  {
    return 1;
  }
  return v3;
}
