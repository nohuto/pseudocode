/*
 * XREFs of ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z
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
  {
    *a2 = *((_DWORD *)this + 71);
  }
  else
  {
    v3 = -2147019873;
  }
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return v3;
}
