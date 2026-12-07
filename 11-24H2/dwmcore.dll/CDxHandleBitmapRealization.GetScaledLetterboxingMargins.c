/*
 * XREFs of ?GetScaledLetterboxingMargins@CDxHandleBitmapRealization@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     sqrtf_0
 */

char __fastcall CDxHandleBitmapRealization::GetScaledLetterboxingMargins(__int64 a1, __int64 a2)
{
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm6_4
  float v7; // xmm7_4
  float v8; // xmm9_4
  float v9; // xmm10_4
  float v10; // xmm8_4
  float v11; // xmm0_4
  float v12; // xmm1_4

  if ( (*(_DWORD *)(a1 - 88) & 0x8000) == 0 )
  {
    return 0;
  }
  v4 = *(float *)(a1 - 152);
  v5 = *(float *)(a1 - 148);
  v6 = *(float *)(a1 - 144);
  v7 = *(float *)(a1 - 140);
  v8 = *(float *)(a1 - 128);
  *(float *)a2 = v8;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 - 124);
  v9 = *(float *)(a1 - 120);
  *(float *)(a2 + 8) = v9;
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 - 116);
  v10 = sqrtf_0((float)(v5 * v5) + (float)(v4 * v4));
  v11 = sqrtf_0((float)(v7 * v7) + (float)(v6 * v6));
  if ( COERCE_FLOAT(LODWORD(v10) & _xmm) >= 0.0000011920929 )
  {
    *(float *)a2 = v8 / v10;
    *(float *)(a2 + 8) = v9 / v10;
  }
  if ( COERCE_FLOAT(LODWORD(v11) & _xmm) >= 0.0000011920929 )
  {
    v12 = *(float *)(a2 + 12) / v11;
    *(float *)(a2 + 4) = *(float *)(a2 + 4) / v11;
    *(float *)(a2 + 12) = v12;
  }
  return 1;
}
