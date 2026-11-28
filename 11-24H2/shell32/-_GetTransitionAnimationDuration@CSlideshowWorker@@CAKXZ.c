/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x180232EEC
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180108A50 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800D7714 (SHRegGetUSDWORDW.c)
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
