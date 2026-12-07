/*
 * XREFs of ?GetMPORects@CDxHandleYUVBitmapRealization@@UEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcDecodedSourceRectAndTransform@CDxHandleYUVBitmapRealization@@IEBAXPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?GetScaledLetterboxingMargins@CDxHandleYUVBitmapRealization@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 */

float __fastcall CDxHandleYUVBitmapRealization::GetMPORects(
        __int64 a1,
        __int64 a2,
        float *a3,
        struct D2D_RECT_F *a4,
        float *a5)
{
  struct D2D_RECT_F *v9; // rsi
  float v11; // xmm1_4
  int v12; // eax
  float v13; // xmm0_4
  int v14; // eax
  float v15; // xmm1_4
  int v16; // eax
  float v17; // xmm0_4
  int v18; // eax
  float v19; // xmm0_4
  float v20; // xmm1_4
  int v21; // eax
  float top; // xmm0_4
  __m128i v23; // [rsp+28h] [rbp-21h] BYREF
  __int128 v24; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v25[64]; // [rsp+48h] [rbp-1h] BYREF
  int v26; // [rsp+88h] [rbp+3Fh]

  if ( (*(_DWORD *)(a1 - 88) & 0x4000) != 0 )
  {
    v26 = 0;
    v24 = 0uLL;
    v23 = 0uLL;
    CDxHandleYUVBitmapRealization::CalcDecodedSourceRectAndTransform(
      (CBitmapRealization *)(a1 - 328),
      (struct CMILMatrix *)v25,
      (__int64)&v24,
      &v23);
    v11 = (float)v23.m128i_i32[1];
    v12 = v23.m128i_i32[2];
    *a3 = (float)v23.m128i_i32[0];
    v13 = (float)v12;
    v14 = v23.m128i_i32[3];
    a3[1] = v11;
    v15 = (float)v14;
    v16 = v24;
    a3[2] = v13;
    v17 = (float)v16;
    v18 = DWORD1(v24);
    a3[3] = v15;
    v9 = (struct D2D_RECT_F *)a5;
    *a5 = v17;
    v19 = (float)v18;
    v20 = (float)SDWORD2(v24);
    v21 = HIDWORD(v24);
    a5[1] = v19;
    a5[2] = v20;
    v24 = 0LL;
    a5[3] = (float)v21;
    CDxHandleYUVBitmapRealization::GetScaledLetterboxingMargins(a1, (__int64)&v24);
    *a4 = *(struct D2D_RECT_F *)a5;
    top = a4->top;
    a4->left = a4->left - *(float *)(a1 - 128);
    a4->top = top - *(float *)(a1 - 124);
    a4->right = *(float *)(a1 - 120) + a4->right;
    a4->bottom = *(float *)(a1 - 116) + a4->bottom;
  }
  else
  {
    v9 = (struct D2D_RECT_F *)a5;
    *a3 = (float)*(int *)(a1 - 172);
    a3[1] = (float)*(int *)(a1 - 168);
    a3[2] = (float)*(int *)(a1 - 164);
    a3[3] = (float)*(int *)(a1 - 160);
    *(_QWORD *)&a4->left = 0LL;
    a4->right = (float)*(int *)(a1 - 112);
    a4->bottom = (float)*(int *)(a1 - 108);
    *a5 = (float)*(int *)(a1 - 104);
    a5[1] = (float)*(int *)(a1 - 100);
    a5[2] = (float)*(int *)(a1 - 96);
    a5[3] = (float)*(int *)(a1 - 92);
  }
  CMILMatrix::Transform2DBoundsHelper<0>(a2, a4, &a4->left);
  return CMILMatrix::Transform2DBoundsHelper<0>(a2, v9, &v9->left);
}
