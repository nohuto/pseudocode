/*
 * XREFs of ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x180347EDC
 * Callers:
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x1803475D0 (-AppReady@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ @ 0x180347640 (-ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x180347C54 (-_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x180347ADC (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::_TryToDismiss(CSplashScreenTimer *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 112) )
  {
    if ( *((_BYTE *)this + 113) )
      return CSplashScreenTimer::_Dismiss(this);
  }
  return result;
}
