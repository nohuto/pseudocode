/*
 * XREFs of _anonymous_namespace_::GetTransitionAnimationDuration
 * Callers:
 *     ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ
 * Callees:
 *     SHRegGetUSDWORDW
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
      {
        v4 = USDWORDW;
      }
      USDWORDW = v4;
      dword_1807643BC = v4;
    }
  }
  *a1 = USDWORDW;
  return a1;
}
