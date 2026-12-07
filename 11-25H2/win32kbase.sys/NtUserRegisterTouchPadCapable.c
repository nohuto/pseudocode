/*
 * XREFs of NtUserRegisterTouchPadCapable
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterTouchPadCapable(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 UserSessionState; // rsi
  __int64 v4; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rcx

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v4);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v6);
  v10 = *(_QWORD *)CurrentThreadWin32Thread;
  v11 = 1LL;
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
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v7, v9);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v8, v7) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  v14 = PsGetCurrentThreadWin32Thread(v12);
  ++*(_DWORD *)(v14 + 28);
  if ( !v2 || (v16 = *(unsigned __int16 *)(v10 + 1280), (_WORD)v16 == 0xFFFF) )
  {
    v16 = *(unsigned __int16 *)(v10 + 1280);
    if ( !(_WORD)v16 )
    {
      UserSetLastError(87);
      v11 = 0LL;
      goto LABEL_15;
    }
    LOWORD(v16) = v16 - 1;
  }
  else
  {
    LOWORD(v16) = v16 + 1;
  }
  *(_WORD *)(v10 + 1280) = v16;
LABEL_15:
  --*(_DWORD *)(v14 + 28);
  UserSessionSwitchLeaveCritWithNonPaged(v16, v13, v15);
  return v11;
}
