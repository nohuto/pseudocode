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

__int64 __fastcall NtUserConfigureActivationObject(volatile void *Source, __int64 a2, __int64 a3, char a4, char a5)
{
  unsigned int v6; // esi
  unsigned int v7; // r14d
  __int64 UserSessionState; // rdi
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r10
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  NTSTATUS v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  ULONG v24; // ecx
  bool v25; // zf
  unsigned int CurrentProcessId; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  struct _LUID v33; // [rsp+40h] [rbp-58h] BYREF
  struct _LUID Destination; // [rsp+48h] [rbp-50h] BYREF
  __int128 v35; // [rsp+58h] [rbp-40h] BYREF
  __int128 v36; // [rsp+68h] [rbp-30h]

  v6 = a3;
  v7 = a2;
  UserSessionState = W32GetUserSessionState(Source, a2, a3);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v11);
  v14 = *(_QWORD *)CurrentThreadWin32Thread;
  v15 = 0;
  if ( v14 )
  {
    *(_BYTE *)(v14 + 1796) = 1;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v14;
  if ( v14 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v12, v13);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v33 = Destination;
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
  if ( v6 != 1 )
  {
    if ( !v6 )
    {
      goto LABEL_8;
    }
    goto LABEL_12;
  }
  v35 = 0LL;
  v36 = 0LL;
  v29 = W32GetUserSessionState(v17, v16, v18);
  if ( (int)CActivationObjectManager::QueryActivationObjectData(
              *(CActivationObjectManager **)(v29 + 20040),
              &v33,
              (struct _tagActivationObjectData *)&v35) < 0 )
  {
    goto LABEL_12;
  }
  if ( HIDWORD(v36) != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    goto LABEL_17;
  }
  v32 = ValidateHbwnd(*((__int64 *)&v35 + 1), v30, v31);
  if ( !v32 )
  {
    goto LABEL_12;
  }
  if ( *(_QWORD *)(v32 + 136) )
  {
    goto LABEL_8;
  }
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v25 = !ForegroundManagement::CheckProcessForeground((ForegroundManagement *)(CurrentProcessId & 0xFFFFFFFC), v27, v28);
LABEL_16:
  if ( v25 )
  {
LABEL_17:
    v24 = 5;
    goto LABEL_13;
  }
LABEL_8:
  v19 = ForegroundManagement::ConfigureActivationObject(&v33, v7, v6, a4, a5);
  if ( v19 < 0 )
  {
    v24 = RtlNtStatusToDosError(v19);
    goto LABEL_13;
  }
  v15 = 1;
LABEL_10:
  UserSessionSwitchLeaveCritWithNonPaged(v21, v20, v22);
  return v15;
}
