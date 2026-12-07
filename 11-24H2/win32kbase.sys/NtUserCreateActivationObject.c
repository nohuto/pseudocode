/*
 * XREFs of NtUserCreateActivationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?CreateActivationObject@CActivationObjectManager@@QEAAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAU_LUID@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserCreateActivationObject(HWND a1, volatile void *Source, volatile void *a3)
{
  volatile void *v3; // rsi
  __int64 UserSessionState; // rdi
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  struct _OBJECT_ATTRIBUTES *v18; // r8
  __int64 v19; // r9
  NTSTATUS v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  ULONG v25; // ecx
  char v26; // [rsp+20h] [rbp-68h]
  unsigned __int64 Destination; // [rsp+90h] [rbp+8h] BYREF
  struct _LUID Sourcea; // [rsp+A8h] [rbp+20h] BYREF

  v3 = a3;
  UserSessionState = W32GetUserSessionState(a1, Source, a3);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v8);
  v10 = *(_QWORD *)CurrentThreadWin32Thread;
  v11 = 0;
  if ( v10 )
  {
    *(_BYTE *)(v10 + 1796) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v10;
  if ( v10 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v9, v10);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  Sourcea = 0LL;
  if ( !a1 )
  {
    v25 = 87;
LABEL_13:
    UserSetLastError(v25);
    goto LABEL_10;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v12 = Destination;
  v16 = W32GetUserSessionState(v14, v13, v15);
  v20 = CActivationObjectManager::CreateActivationObject(
          *(CActivationObjectManager **)(v16 + 20040),
          v17,
          v18,
          v19,
          v26,
          a1,
          v12,
          &Sourcea);
  if ( v20 < 0 )
  {
    v25 = RtlNtStatusToDosError(v20);
    goto LABEL_13;
  }
  v11 = 1;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v3, &Sourcea, 8uLL);
LABEL_10:
  UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
  return v11;
}
