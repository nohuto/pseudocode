/*
 * XREFs of ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x180347C54
 * Callers:
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x180347CF0 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180347F00 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x180347EDC (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenTimer::_MinLifetimeTimerFired(CSplashScreenTimer *this)
{
  if ( !*((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = 1;
    CSplashScreenTimer::_TryToDismiss(this);
  }
  return 0LL;
}
