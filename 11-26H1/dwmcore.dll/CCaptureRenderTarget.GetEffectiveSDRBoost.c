/*
 * XREFs of ?GetEffectiveSDRBoost@CCaptureRenderTarget@@QEBAMXZ
 * Callers:
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?UpdateRenderTargetBitmapSDRBoosts@CCaptureRenderTarget@@QEAAXXZ
 * Callees:
 *     <none>
 */

float __fastcall CCaptureRenderTarget::GetEffectiveSDRBoost(CCaptureRenderTarget *this)
{
  float result; // xmm0_4

  result = *((float *)this + 645);
  if ( result == 0.0 )
  {
    return *((float *)this + 646);
  }
  return result;
}
