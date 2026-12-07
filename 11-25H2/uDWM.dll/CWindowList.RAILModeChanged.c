/*
 * XREFs of ?RAILModeChanged@CWindowList@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWindowList::RAILModeChanged(CWindowList *this)
{
  _RTL_CRITICAL_SECTION *v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  CDesktopManager::ModeChange(CDesktopManager::s_pDesktopManagerInstance);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v1);
}
