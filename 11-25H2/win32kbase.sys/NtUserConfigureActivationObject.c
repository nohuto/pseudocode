/*
 * XREFs of NtUserConfigureActivationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?CheckProcessForeground@ForegroundManagement@@YA_NK@Z
 *     ?ConfigureActivationObject@ForegroundManagement@@YAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?QueryActivationObjectData@CActivationObjectManager@@QEAAJAEBU_LUID@@PEAU_tagActivationObjectData@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     ValidateHbwnd
 */

__int64 __fastcall NtUserConfigureActivationObject(volatile void *Source, __int64 a2, int a3, char a4, char a5)
{
  unsigned int v7; // r14d
  __int64 UserSessionState; // rdi
  __int64 v10; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r10
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  NTSTATUS v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  ULONG v24; // ecx
  bool v25; // zf
  unsigned int CurrentProcessId; // eax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  struct _LUID v32; // [rsp+40h] [rbp-58h] BYREF
  struct _LUID Destination; // [rsp+48h] [rbp-50h] BYREF
  __int128 v34; // [rsp+58h] [rbp-40h] BYREF
  __int128 v35; // [rsp+68h] [rbp-30h]

  v7 = a2;
  UserSessionState = W32GetUserSessionState(Source, a2);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v10);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v12);
  v15 = *(_QWORD *)CurrentThreadWin32Thread;
  v16 = 0;
  if ( v15 )
  {
    *(_BYTE *)(v15 + 1796) = 1;
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v15;
  if ( v15 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v13, v14);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v32 = Destination;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v25 = (unsigned int)IsCurrentProcessDwm() == 0;
      goto LABEL_16;
    }
LABEL_12:
    v24 = 87;
LABEL_13:
    UserSetLastError(v24);
    goto LABEL_10;
  }
  if ( a3 != 1 )
  {
    if ( !a3 )
    {
      goto LABEL_8;
    }
    goto LABEL_12;
  }
  v34 = 0LL;
  v35 = 0LL;
  v28 = W32GetUserSessionState(v18, v17);
  if ( (int)CActivationObjectManager::QueryActivationObjectData(
              *(CActivationObjectManager **)(v28 + 20040),
              &v32,
              (struct _tagActivationObjectData *)&v34) < 0 )
  {
    goto LABEL_12;
  }
  if ( HIDWORD(v35) != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    goto LABEL_17;
  }
  v31 = ValidateHbwnd(*((__int64 *)&v34 + 1), v29, v30);
  if ( !v31 )
  {
    goto LABEL_12;
  }
  if ( *(_QWORD *)(v31 + 136) )
  {
    goto LABEL_8;
  }
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v25 = !ForegroundManagement::CheckProcessForeground((ForegroundManagement *)(CurrentProcessId & 0xFFFFFFFC), v27);
LABEL_16:
  if ( v25 )
  {
LABEL_17:
    v24 = 5;
    goto LABEL_13;
  }
LABEL_8:
  v19 = ForegroundManagement::ConfigureActivationObject(&v32, v7, a3, a4, a5);
  if ( v19 < 0 )
  {
    v24 = RtlNtStatusToDosError(v19);
    goto LABEL_13;
  }
  v16 = 1;
LABEL_10:
  UserSessionSwitchLeaveCritWithNonPaged(v21, v20, v22);
  return v16;
}
