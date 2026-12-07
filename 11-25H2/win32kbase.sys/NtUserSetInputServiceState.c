/*
 * XREFs of NtUserSetInputServiceState
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HandleDeferredInput
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserSetInputServiceState(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  __int64 UserSessionState; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8

  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v6 = 0LL;
  *(_QWORD *)(UserSessionState + 16) = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v12, v13);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v7 = PtiCurrent();
  v10 = v3;
  if ( !v3 )
  {
    *((_QWORD *)v7 + 172) &= ~0x10000000uLL;
    goto LABEL_10;
  }
  v10 = v3 - 1;
  if ( v3 == 1 )
  {
    *((_QWORD *)v7 + 172) |= 0x10000000uLL;
LABEL_10:
    v6 = 1LL;
    goto LABEL_11;
  }
  v10 = v3 - 2;
  if ( v3 == 2 || (v10 = v3 - 3, v3 == 3) || (v10 = v3 - 4, v3 == 4) || (v10 = v3 - 5, (unsigned int)v10 <= 1) )
  {
    if ( (*((_DWORD *)v7 + 344) & 0x10000000) != 0 )
    {
      HandleDeferredInput((__int64)v7, v3, v2, (__int64)v7);
    }
    goto LABEL_10;
  }
LABEL_11:
  UserSessionSwitchLeaveCritWithNonPaged(v8, v10, v9);
  return v6;
}
