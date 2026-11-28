/*
 * XREFs of ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x180275424
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802754D0 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

HANDLE __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        void *a2,
        DWORD a3)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE TargetHandle; // [rsp+50h] [rbp+8h] BYREF

  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v6 = GetCurrentProcess();
  if ( !DuplicateHandle(v6, a2, CurrentProcess, &TargetHandle, a3, 1, a3 == 0 ? 2 : 0) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\RemoteAggregatorManager.h",
      v7);
  return TargetHandle;
}
