/*
 * XREFs of ?GetCount@AtomicExecutionCheck@@SAIXZ
 * Callers:
 *     ??0CWinEventNoopDeferral@@QEAA@XZ
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ?OnDirectStartDeviceClassNotification@CBaseInput@@AEAAJXZ
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     LeaveCrit
 *     NtUserGetHDevName
 *     NtUserGetKeyState
 *     UserSessionSwitchLeaveCritWithNonPaged
 * Callees:
 *     <none>
 */

__int64 AtomicExecutionCheck::GetCount(void)
{
  __int64 result; // rax

  result = PsGetCurrentThreadWin32Thread();
  if ( result )
  {
    return *(unsigned int *)(result + 28);
  }
  return result;
}
