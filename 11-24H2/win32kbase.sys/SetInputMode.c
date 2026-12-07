/*
 * XREFs of ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     UserPowerInfoCallout
 * Callees:
 *     ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall SetInputMode(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r8

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v4) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v5, v9);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  SetInputModeWithCrit(v2, v5);
  UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
}
