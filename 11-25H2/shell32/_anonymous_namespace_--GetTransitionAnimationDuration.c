/*
 * XREFs of _anonymous_namespace_::GetTransitionAnimationDuration @ 0x1800DF668
 * Callers:
 *     ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ @ 0x1800DF4B0 (-CreateCrossFadeAnimation@PaintBatch@@AEAA-AUScalarKeyFrameAnimation@Composition@UI@Windows@winr.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800B2EF4 (SHRegGetUSDWORDW.c)
 */

unsigned int *__fastcall anonymous_namespace_::GetTransitionAnimationDuration(unsigned int *a1)
{
  unsigned int USDWORDW; // eax
  int v4; // ecx

  USDWORDW = dword_1807643BC;
  if ( !dword_1807643BC )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    dword_1807643BC = USDWORDW;
    if ( USDWORDW )
    {
      v4 = 250;
      if ( USDWORDW > 0xFA )
        v4 = USDWORDW;
      USDWORDW = v4;
      dword_1807643BC = v4;
    }
  }
  *a1 = USDWORDW;
  return a1;
}
