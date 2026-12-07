/*
 * XREFs of ?GetScaledLetterboxingMargins@CDxHandleYUVBitmapRealization@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetMPORects@CDxHandleYUVBitmapRealization@@UEBAXAEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11@Z
 * Callees:
 *     ?CalcDecodedSourceRectAndTransform@CDxHandleYUVBitmapRealization@@IEBAXPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     sqrtf_0
 */

char __fastcall CDxHandleYUVBitmapRealization::GetScaledLetterboxingMargins(__int64 a1, __int64 a2)
{
  char result; // al
  float v5; // xmm7_4
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm8_4
  float v9; // xmm6_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  __int128 v12; // [rsp+20h] [rbp-98h] BYREF
  _DWORD v13[4]; // [rsp+30h] [rbp-88h] BYREF
  float v14; // [rsp+40h] [rbp-78h]
  float v15; // [rsp+44h] [rbp-74h]
  int v16; // [rsp+70h] [rbp-48h]

  result = 0;
  if ( (*(_DWORD *)(a1 - 88) & 0x8000) != 0 )
  {
    v16 = 0;
    v12 = 0LL;
    CDxHandleYUVBitmapRealization::CalcDecodedSourceRectAndTransform(
      (CBitmapRealization *)(a1 - 328),
      (struct CMILMatrix *)v13,
      (__int64)&v12,
      0LL);
    v5 = *(float *)(a1 - 128);
    v6 = *(float *)v13;
    v7 = *(float *)&v13[1];
    *(float *)a2 = v5;
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 - 124);
    v8 = *(float *)(a1 - 120);
    *(float *)(a2 + 8) = v8;
    *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 - 116);
    v9 = sqrtf_0((float)(v6 * v6) + (float)(v7 * v7));
    v10 = sqrtf_0((float)(v14 * v14) + (float)(v15 * v15));
    if ( COERCE_FLOAT(LODWORD(v9) & _xmm) >= 0.0000011920929 )
    {
      *(float *)a2 = v5 / v9;
      *(float *)(a2 + 8) = v8 / v9;
    }
    if ( COERCE_FLOAT(LODWORD(v10) & _xmm) >= 0.0000011920929 )
    {
      v11 = *(float *)(a2 + 12) / v10;
      *(float *)(a2 + 4) = *(float *)(a2 + 4) / v10;
      *(float *)(a2 + 12) = v11;
    }
    return 1;
  }
  return result;
}
