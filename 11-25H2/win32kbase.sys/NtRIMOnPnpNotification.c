/*
 * XREFs of NtRIMOnPnpNotification
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RIMOnPnpNotification
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtRIMOnPnpNotification(char *a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v4) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v5, v6);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v7 = RIMOnPnpNotification(a1, v5, v6);
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return v7;
}
