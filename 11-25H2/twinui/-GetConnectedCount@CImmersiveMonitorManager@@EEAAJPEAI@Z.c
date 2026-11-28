/*
 * XREFs of ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x1800148B0
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800142C0 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetConnectedCount(CImmersiveMonitorManager *this, unsigned int *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a2 = 0;
  AcquireSRWLockShared(&stru_1804D2BB8);
  if ( *((_BYTE *)this + 280) )
    *a2 = *((_DWORD *)this + 71);
  else
    v3 = -2147019873;
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return v3;
}
