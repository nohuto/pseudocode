/*
 * XREFs of ?ProcessPTPInertiaActions@CHidInput@@QEAA_NPEAX_K@Z
 * Callers:
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

char __fastcall CHidInput::ProcessPTPInertiaActions(CHidInput *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rdi
  __int64 v7; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 *v12; // rbx

  *((_QWORD *)this + 179) = a2;
  *((_QWORD *)this + 180) = a3;
  UserSessionSwitchLeaveCritWithNonPaged((__int64)this, a2, a3);
  CRIMBase::SensorDoWorkAndWait((__int64)this, 0xFu);
  UserSessionState = W32GetUserSessionState(v5, v4);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v7;
  if ( v7 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v7 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v12 = *(__int64 **)(UserSessionState + 20896);
            if ( !v12 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v12[2];
            v11 = *v12;
            v12[2] = 0LL;
            if ( !*(_DWORD *)(v11 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v12, v9, v10);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  return 1;
}
