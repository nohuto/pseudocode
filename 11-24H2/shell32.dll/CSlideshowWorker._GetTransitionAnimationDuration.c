/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     SHRegGetUSDWORDW
 */

__int64 CSlideshowWorker::_GetTransitionAnimationDuration(void)
{
  unsigned int USDWORDW; // ecx

  USDWORDW = dword_180749C10;
  if ( !dword_180749C10 )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    dword_180749C10 = USDWORDW;
    if ( USDWORDW - 1 <= 0xF8 )
    {
      USDWORDW = 250;
      dword_180749C10 = 250;
    }
  }
  return USDWORDW;
}
