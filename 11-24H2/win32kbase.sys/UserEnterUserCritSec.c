/*
 * XREFs of UserEnterUserCritSec
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 */

char __fastcall UserEnterUserCritSec(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v3;
  if ( v3 )
  {
    LOBYTE(v3) = UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v3);
    if ( (_BYTE)v3 )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v4, v5);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      LOBYTE(v3) = (unsigned __int8)DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
  }
  return v3;
}
