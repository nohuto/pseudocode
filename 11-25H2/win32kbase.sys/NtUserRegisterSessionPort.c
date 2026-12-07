/*
 * XREFs of NtUserRegisterSessionPort
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterSessionPort(void *a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rbx
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG v14; // eax

  UserSessionState = W32GetUserSessionState(a1, a2);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v4);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v6);
  v8 = *(_QWORD *)CurrentThreadWin32Thread;
  v9 = 0LL;
  if ( v8 )
  {
    *(_BYTE *)(v8 + 1796) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v8;
  if ( v8 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v8, v7);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v10 = xxxDwmProcessStartup(a1, v8);
  if ( v10 >= 0 )
  {
    v9 = 1LL;
  }
  else
  {
    v14 = RtlNtStatusToDosError(v10);
    UserSetLastError(v14);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return v9;
}
