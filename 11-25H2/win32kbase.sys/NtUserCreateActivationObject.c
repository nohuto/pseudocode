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
  __int64 UserSessionState; // rdi
  __int64 v7; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // ebx
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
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

  UserSessionState = W32GetUserSessionState(a1, Source);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v7);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v9);
  v11 = *(_QWORD *)CurrentThreadWin32Thread;
  v12 = 0;
  if ( v11 )
  {
    *(_BYTE *)(v11 + 1796) = 1;
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v11;
  if ( v11 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v10, v11);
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
  v13 = Destination;
  v16 = W32GetUserSessionState(v15, v14);
  v20 = CActivationObjectManager::CreateActivationObject(
          *(CActivationObjectManager **)(v16 + 20040),
          v17,
          v18,
          v19,
          v26,
          a1,
          v13,
          &Sourcea);
  if ( v20 < 0 )
  {
    v25 = RtlNtStatusToDosError(v20);
    goto LABEL_13;
  }
  v12 = 1;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(a3, &Sourcea, 8uLL);
LABEL_10:
  UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
  return v12;
}
