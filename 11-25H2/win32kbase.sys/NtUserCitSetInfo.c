/*
 * XREFs of NtUserCitSetInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     CitSetInfo
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

NTSTATUS NtUserCitSetInfo(ULONG_PTR InfoFlags, ULONG_PTR Info)
{
  __int64 UserSessionState; // rdi
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  NTSTATUS v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  UserSessionState = W32GetUserSessionState(InfoFlags, Info);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v6);
  v8 = *(_QWORD *)CurrentThreadWin32Thread;
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    *(_BYTE *)(v8 + 1796) = 1;
  }
  *(_QWORD *)(UserSessionState + 16) = v8;
  if ( v8 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v7, v8);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v9 = CitSetInfo(InfoFlags, Info, v8);
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return v9;
}
