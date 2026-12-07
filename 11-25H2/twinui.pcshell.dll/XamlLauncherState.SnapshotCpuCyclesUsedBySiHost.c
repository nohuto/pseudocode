/*
 * XREFs of ?SnapshotCpuCyclesUsedBySiHost@XamlLauncherState@@AEAAJPEA_K@Z
 * Callers:
 *     ?StartTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ
 *     ?StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ
 * Callees:
 *     ?GetSiHostProcessHandle@@YAJKPEAPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall XamlLauncherState::SnapshotCpuCyclesUsedBySiHost(XamlLauncherState *this, unsigned __int64 *a2)
{
  HANDLE *v2; // rbx
  __int64 result; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (HANDLE *)((char *)this + 1160);
  if ( ((*((_QWORD *)this + 145) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0
    || (result = GetSiHostProcessHandle(0x1000u, (void **)this + 145), (int)result >= 0) )
  {
    if ( QueryProcessCycleTime(*v2, a2) )
    {
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD0E,
               (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
               v5);
    }
  }
  return result;
}
