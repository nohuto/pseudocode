/*
 * XREFs of NtUserDestroyPalmRejectionDelayZone
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?RemoveDelayZoneFromList@DelayZonePalmRejection@@QEAA_NK@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserDestroyPalmRejectionDelayZone(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 UserSessionState; // rsi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 *v10; // rdi
  struct DelayZonePalmRejection *Instance; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v8 = 0LL;
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
  {
    while ( 1 )
    {
      v10 = *(__int64 **)(UserSessionState + 20896);
      if ( !v10 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v10[2];
      v9 = *v10;
      v10[2] = 0LL;
      if ( !*(_DWORD *)(v9 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v10, v5, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  Instance = DelayZonePalmRejection::GetInstance(v6, v5, v7);
  if ( Instance )
  {
    v8 = (unsigned __int8)DelayZonePalmRejection::RemoveDelayZoneFromList((PERESOURCE *)Instance, v2);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  return v8;
}
