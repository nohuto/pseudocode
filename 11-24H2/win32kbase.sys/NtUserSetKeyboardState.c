/*
 * XREFs of NtUserSetKeyboardState
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SetKeyboardState
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceUIPIInputError
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserSetKeyboardState(_BYTE *a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ebx
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF
  int v15; // [rsp+58h] [rbp-10h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v4;
  v7 = 0;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v5, v6);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v8 = PtiCurrent();
  v9 = *((_QWORD *)v8 + 59);
  if ( UIPrivilegeIsolation::CheckAccess(
         (*((_QWORD *)v8 + 58) + 296LL) & -(__int64)(*((_QWORD *)v8 + 58) != 0LL),
         v9,
         0)
    || (*(_DWORD *)(v9 + 500) & 0x2000000) != 0 )
  {
    v7 = SetKeyboardState(a1);
  }
  else
  {
    v14 = *(_QWORD *)v9;
    v15 = *(_DWORD *)(v9 + 8);
    EtwTraceUIPIInputError((PETHREAD *)v8, 0LL, v9, &v14, 3);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return v7;
}
