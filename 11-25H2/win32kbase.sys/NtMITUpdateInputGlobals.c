/*
 * XREFs of NtMITUpdateInputGlobals
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     UpconvertTime
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtMITUpdateInputGlobals(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  __int64 UserSessionState; // rdi
  __int64 v10; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r10
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rbx
  unsigned __int64 v22; // rax

  v7 = a2;
  v8 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v10);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v12);
  v16 = *(_QWORD *)CurrentThreadWin32Thread;
  v17 = 0LL;
  if ( v16 )
  {
    *(_BYTE *)(v16 + 1796) = 1;
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v16;
  if ( v16 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v13, v15);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( IsInputThread(v14, v13, v15) )
  {
    v21 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 3056);
    v22 = UpconvertTime(v8);
    CInputGlobals::UpdateInputGlobals(v21, v22, v7, a3, a4, a5);
    v17 = 1LL;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v19, v18, v20);
  return v17;
}
