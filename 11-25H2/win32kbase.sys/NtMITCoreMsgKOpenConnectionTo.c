/*
 * XREFs of NtMITCoreMsgKOpenConnectionTo
 * Callers:
 *     <none>
 * Callees:
 *     ?CoreMsgOpenDestinationHandle@InputExtensibilityCallout@@QEAAJW4_MIT_ENDPOINT@@AEBUtagMsgRoutingInfo@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtMITCoreMsgKOpenConnectionTo(__int64 a1, volatile void *a2)
{
  unsigned int v3; // esi
  __int64 UserSessionState; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int128 Destination; // [rsp+38h] [rbp-80h] BYREF
  __int128 v17; // [rsp+48h] [rbp-70h]
  __int64 v18; // [rsp+58h] [rbp-60h]
  __int128 v19; // [rsp+68h] [rbp-50h] BYREF
  __int128 v20; // [rsp+78h] [rbp-40h]
  __int64 v21; // [rsp+88h] [rbp-30h]

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v14, v15);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( !(unsigned int)IsCurrentProcessDwm() )
  {
    v12 = -1073741790;
LABEL_7:
    UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
    return v12;
  }
  if ( v3 <= 0x16 )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Destination = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    RtlCopyFromUser(&Destination, a2, 0x28uLL);
    v19 = Destination;
    v20 = v17;
    v21 = v18;
    v11 = W32GetUserSessionState(v10, v9);
    v12 = InputExtensibilityCallout::CoreMsgOpenDestinationHandle(
            *(_QWORD *)(v11 + 17432),
            v3,
            (const struct tagMsgRoutingInfo *)&v19);
    goto LABEL_7;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
  return 3221225485LL;
}
