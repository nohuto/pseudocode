/*
 * XREFs of LeaveRenderCrit
 * Callers:
 *     SetSysColor
 * Callees:
 *     <none>
 */

__int64 __fastcall LeaveRenderCrit(__int64 a1)
{
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax

  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(a1);
  UserSessionState = W32GetUserSessionState(v3, v2);
  ExReleaseFastResource(*(_QWORD *)(UserSessionState + 8), CurrentThreadWin32Thread + 104);
  KeLeaveCriticalRegion();
  return PsLeavePriorityRegion();
}
