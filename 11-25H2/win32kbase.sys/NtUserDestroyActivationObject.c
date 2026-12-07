/*
 * XREFs of NtUserDestroyActivationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?DestroyActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserDestroyActivationObject(volatile void *Source, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  NTSTATUS v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  ULONG v17; // eax
  struct _LUID Destination; // [rsp+58h] [rbp+10h] BYREF
  struct _LUID v20; // [rsp+60h] [rbp+18h] BYREF

  UserSessionState = W32GetUserSessionState(Source, a2);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v4);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v6);
  v8 = *(_QWORD *)CurrentThreadWin32Thread;
  v9 = 1;
  if ( v8 )
  {
    *(_BYTE *)(v8 + 1796) = 1;
  }
  *(_QWORD *)(UserSessionState + 16) = v8;
  if ( v8 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v8, v7);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v20 = 0LL;
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v20 = Destination;
  v12 = W32GetUserSessionState(v11, v10);
  v13 = CActivationObjectManager::DestroyActivationObject(*(CActivationObjectManager **)(v12 + 20040), &v20);
  if ( v13 < 0 )
  {
    v9 = 0;
    v17 = RtlNtStatusToDosError(v13);
    UserSetLastError(v17);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v9;
}
