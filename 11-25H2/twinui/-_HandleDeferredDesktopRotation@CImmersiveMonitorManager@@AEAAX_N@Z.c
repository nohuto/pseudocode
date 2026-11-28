/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18010CB98
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18006DF58 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(CImmersiveMonitorManager *this)
{
  HWND v2; // rcx
  HWND v3; // rcx

  v2 = (HWND)*((_QWORD *)this + 27);
  if ( v2 )
    SendNotifyMessageW(v2, 0x5B8u, 0LL, 0LL);
  v3 = (HWND)*((_QWORD *)this + 28);
  if ( v3 )
    SendNotifyMessageW(v3, 0x44Bu, 0LL, 0LL);
}
