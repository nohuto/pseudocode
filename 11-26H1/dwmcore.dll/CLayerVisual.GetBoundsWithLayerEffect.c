/*
 * XREFs of ?GetBoundsWithLayerEffect@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?GetMaskBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetBounds@CEffectBrush@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAV2@@Z
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLayerVisual::GetBoundsWithLayerEffect(__int64 a1, __m128i *a2)
{
  const __m128i *v2; // rsi
  signed __int32 Bounds; // ebx
  __int64 *v5; // rax
  float v6; // xmm1_4
  int v8; // [rsp+40h] [rbp+8h] BYREF
  float v9; // [rsp+44h] [rbp+Ch]

  v2 = (const __m128i *)(a1 + 172);
  Bounds = 0;
  *a2 = *(__m128i *)(a1 + 172);
  v5 = *(__int64 **)(a1 + 680);
  if ( v5 )
  {
    if ( (v6 = *(float *)(a1 + 144), *(float *)(a1 + 140) != 0.0) && v6 != 0.0 || *(_BYTE *)(a1 + 696) )
    {
      v8 = *(_DWORD *)(a1 + 140);
      v9 = v6;
      if ( *v5 )
      {
        Bounds = CEffectBrush::GetBounds(*v5, v2, (__int64)&v8, a2);
      }
      if ( Bounds >= 0 )
      {
        if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite((float *)a2->m128i_i32) )
        {
          *a2 = *v2;
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x1C2u, 0LL);
      }
    }
  }
  return (unsigned int)Bounds;
}
