/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x18022FA8C
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180101530 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800B2EF4 (SHRegGetUSDWORDW.c)
 */

__int64 CSlideshowWorker::_GetTransitionAnimationDuration(void)
{
  unsigned int USDWORDW; // ecx

  USDWORDW = dword_180764FAC;
  if ( !dword_180764FAC )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    dword_180764FAC = USDWORDW;
    if ( USDWORDW - 1 <= 0xF8 )
    {
      USDWORDW = 250;
      dword_180764FAC = 250;
    }
  }
  return USDWORDW;
}
