/*
 * XREFs of NtUserEnableMouseInPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GetAppCompatFlags2QuadWord
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableMouseInPointer(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 UserSessionState; // rdi
  __int64 v4; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx

  v2 = (int)a1;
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
  if ( ((_DWORD)v2 != 0) != (_DWORD)v2 )
  {
    v18 = 87;
    goto LABEL_13;
  }
  if ( (_DWORD)v2
    && (v14 = PtiCurrent(),
        ((unsigned __int64)GetAppCompatFlags2QuadWord((__int64)v14, v15, v16, v17) & 0x80000000000LL) != 0)
    || (v10 = *((_QWORD *)PtiCurrent() + 58), v11 = *(_QWORD *)(v10 + 808), (_DWORD)v2 != ((v11 >> 2) & 1))
    && (v11 & 8) != 0 )
  {
    v18 = 5;
LABEL_13:
    UserSetLastError(v18);
    goto LABEL_9;
  }
  v9 = 1LL;
  v12 = (4 * v2) ^ (v11 ^ (4 * v2)) & 0xFFFFFFFFFFFFFFFBuLL | 8;
  *(_QWORD *)(v10 + 808) = v12;
LABEL_9:
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v10);
  return v9;
}
