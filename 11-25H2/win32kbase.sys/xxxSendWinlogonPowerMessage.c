/*
 * XREFs of xxxSendWinlogonPowerMessage
 * Callers:
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     SendWinlogonPowerMessageWorker
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall xxxSendWinlogonPowerMessage(__int64 a1, __int64 a2, __int128 *a3)
{
  unsigned int v4; // edi
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8

  v4 = a2;
  if ( !(_BYTE)a1 )
  {
    return SendWinlogonPowerMessageWorker((unsigned int)a2, a3);
  }
  UserSessionSwitchLeaveCritWithNonPaged(a1, a2, (__int64)a3);
  v5 = SendWinlogonPowerMessageWorker(v4, a3);
  UserSessionState = W32GetUserSessionState(v7, v6);
  v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v9;
  if ( v9 )
  {
    if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v9) )
    {
      DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v10, v11);
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
    }
  }
  return v5;
}
