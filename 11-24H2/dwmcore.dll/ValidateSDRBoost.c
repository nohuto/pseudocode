/*
 * XREFs of ?ValidateSDRBoost@@YAMMAEBUPixelFormatInfo@@@Z
 * Callers:
 *     ?EnsureRenderTargets@CVisualCapture@@MEAAJXZ
 *     ?SetSDRBoost@CDDisplayRenderTarget@@IEAAXM@Z
 *     ?SetSDRBoost@CLegacyRenderTarget@@IEAAXM@Z
 * Callees:
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 */

float __fastcall ValidateSDRBoost(float a1, enum DXGI_COLOR_SPACE_TYPE *a2)
{
  if ( IsDXGIColorSpaceHDR(a2[2]) )
  {
    return fmaxf(1.0, a1);
  }
  else
  {
    return 0.0;
  }
}
