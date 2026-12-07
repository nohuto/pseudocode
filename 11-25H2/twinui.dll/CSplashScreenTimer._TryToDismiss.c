/*
 * XREFs of ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ
 * Callers:
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UEAAJXZ
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 */

__int64 __fastcall CSplashScreenTimer::_TryToDismiss(CSplashScreenTimer *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 112) )
  {
    if ( *((_BYTE *)this + 113) )
    {
      return CSplashScreenTimer::_Dismiss(this);
    }
  }
  return result;
}
