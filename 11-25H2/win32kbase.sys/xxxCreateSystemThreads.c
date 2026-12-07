/*
 * XREFs of xxxCreateSystemThreads
 * Callers:
 *     NtUserCreateSystemThreads
 * Callees:
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IVWorkerThread
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxVideoPortCalloutThread
 */

__int64 __fastcall xxxCreateSystemThreads(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 i; // rdx
  PRKEVENT *v11; // rdi
  int v12; // ebx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  __int64 UserSessionState; // rbx
  __int64 v21; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  int (*v25)(void); // rax
  __int64 v26; // r8
  __int64 v27; // r9
  void (__fastcall *v28)(PRKEVENT *); // rax
  int (*v29)(void); // rax
  __int64 v30; // r8
  __int64 v31; // r9

  v1 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v3, v2, v4, v5) == v1 )
  {
    v8 = W32GetUserSessionState(v7, v6) + 58784;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 0x1E )
      {
        return 1LL;
      }
      v11 = *(PRKEVENT **)(v8 + 24 * i);
      if ( v11 )
      {
        break;
      }
    }
    v12 = *(_DWORD *)(v8 + 24 * i + 16);
    *(_DWORD *)(v8 + 24 * i + 16) = 0;
    *(_QWORD *)(v8 + 24 * i) = 0LL;
    UserSessionSwitchLeaveCritWithNonPaged(v9, i, 3 * i);
    v17 = v12 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 2;
        if ( v19 )
        {
          if ( v19 == 4 )
          {
            IVWorkerThread((__int64)v11, v13);
          }
        }
        else
        {
          xxxVideoPortCalloutThread(v11);
        }
        goto LABEL_10;
      }
      v14 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 48);
      v25 = (int (*)(void))v14[266];
      if ( v25 && v25() >= 0 )
      {
        v14 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v14, v13, v26, v27) + 48);
        v28 = (void (__fastcall *)(PRKEVENT *))v14[267];
        goto LABEL_22;
      }
    }
    else
    {
      v14 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 48);
      v29 = (int (*)(void))v14[260];
      if ( v29 && v29() >= 0 )
      {
        v14 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v14, v13, v30, v31) + 48);
        v28 = (void (__fastcall *)(PRKEVENT *))v14[261];
LABEL_22:
        if ( v28 )
        {
          v28(v11);
        }
      }
    }
LABEL_10:
    UserSessionState = W32GetUserSessionState(v14, v13);
    v21 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v21;
    if ( v21 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v21) )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v23, v24);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
  }
  return 1LL;
}
