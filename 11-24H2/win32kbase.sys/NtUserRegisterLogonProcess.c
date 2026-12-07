/*
 * XREFs of NtUserRegisterLogonProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     _RegisterLogonProcess
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

// local variable allocation has failed, the output may be wrong!
LOGICAL NtUserRegisterLogonProcess(ULONG ProcessId, PLUID LuidConnect)
{
  __int64 UserSessionState; // rdi
  __int64 v5; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  LOGICAL v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8

  UserSessionState = W32GetUserSessionState(*(_QWORD *)&ProcessId, LuidConnect);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v5);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v7);
  v9 = *(_QWORD *)CurrentThreadWin32Thread;
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    *(_BYTE *)(v9 + 1796) = 1;
  }
  *(_QWORD *)(UserSessionState + 16) = v9;
  if ( v9 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v8, v9);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v10 = RegisterLogonProcess(ProcessId, (unsigned int *)LuidConnect);
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return v10;
}
