/*
 * XREFs of ?IsCenteredGradient@CRadialGradientBrush@@AEBA_NXZ
 * Callers:
 *     ?CreateRadialGradientEffect@CRadialGradientBrush@@QEAAJPEAPEAVCRadialGradientEffect@@@Z
 *     ?SetOriginOffsetProperty@CRadialGradientBrush@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     <none>
 */

bool __fastcall CRadialGradientBrush::IsCenteredGradient(CRadialGradientBrush *this)
{
  return COERCE_FLOAT(*((_DWORD *)this + 66) & _xmm) < 0.0000011920929
      && COERCE_FLOAT(*((_DWORD *)this + 67) & _xmm) < 0.0000011920929;
}
