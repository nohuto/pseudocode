/*
 * XREFs of NtUserSetProcessDpiAwarenessContext
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateWindowTreeDpiAwareness@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsValidKernelDpiAwarenessContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetProcessDpiAwarenessContext(__int64 a1, __int64 a2)
{
  int v2; // ebp
  unsigned int v3; // esi
  __int64 UserSessionState; // rdi
  __int64 v5; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ebx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 i; // rsi
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 CurrentProcessWin32Process; // rcx

  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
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
  if ( !IsValidKernelDpiAwarenessContext(v3, v8, v9) )
  {
    goto LABEL_14;
  }
  v11 = v3 & 0xF;
  if ( v11 == 1 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process = 0LL;
    }
    v11 = 1;
    if ( ((v3 >> 8) & 0x1FF) != *(_WORD *)(CurrentProcessWin32Process + 272) )
    {
LABEL_14:
      UserSetLastError(87);
LABEL_15:
      v19 = 0LL;
      goto LABEL_13;
    }
  }
  v12 = PtiCurrent();
  v16 = 0x400000LL;
  v17 = *((_QWORD *)v12 + 58);
  v18 = *(_QWORD *)(v17 + 808);
  if ( (v18 & 0x400000) != 0 && (!v2 || !v11 || *(_DWORD *)(v17 + 268) != 18) )
  {
    goto LABEL_15;
  }
  v19 = 1LL;
  *(_QWORD *)(v17 + 808) = v18 | 0x400000;
  if ( *(_DWORD *)(v17 + 268) != v3 )
  {
    *(_DWORD *)(v17 + 268) = v3;
    v20 = *(_QWORD *)(v17 + 664);
    if ( v20 )
    {
      for ( i = *(_QWORD *)(v20 + 16); i; i = *(_QWORD *)(i + 32) )
      {
        UpdateWindowTreeDpiAwareness(
          (struct tagPROCESSINFO *)v17,
          *(struct tagWND **)(*(_QWORD *)(i + 8) + 24LL),
          v14,
          v15);
        UpdateWindowTreeDpiAwareness((struct tagPROCESSINFO *)v17, *(struct tagWND **)(i + 112), v22, v23);
      }
    }
  }
LABEL_13:
  UserSessionSwitchLeaveCritWithNonPaged(v16, v13, v14);
  return v19;
}
