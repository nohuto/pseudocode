/*
 * XREFs of EnterSharedRenderCrit
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

struct tagTHREADINFO *EnterSharedRenderCrit()
{
  __int64 v0; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // r8

  PsEnterPriorityRegion();
  KeEnterCriticalRegion();
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v0);
  UserSessionState = W32GetUserSessionState(v3, v2);
  LOBYTE(v5) = 1;
  ExAcquireFastResourceShared(*(_QWORD *)(UserSessionState + 8), CurrentThreadWin32Thread + 104, v5);
  return PtiCurrent();
}
