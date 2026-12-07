/*
 * XREFs of HandleMITWakeSignal
 * Callers:
 *     _lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WakeMit@Win32k@InputTraceLogging@@SAXK@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EditionxxxComputeInputSinkInfo
 *     ExecuteMarshaledInterceptRequest
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxProcessMouseEvent
 */

void HandleMITWakeSignal()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int32 i; // esi
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  void **v7; // rbx
  __int64 UserSessionState; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v25; // rax
  __int64 *v26; // rdi
  void **v27; // [rsp+60h] [rbp+18h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v27, "HandleMITWakeSignal", 0LL);
  for ( i = _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v1, v0) + 19920), 0); i; i &= ~v3 )
  {
    v3 = i & -i;
    if ( ((unsigned __int8)i & (unsigned __int8)-(char)i & 7) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 220);
    }
    InputTraceLogging::Win32k::WakeMit(v3);
    if ( v3 == 1 )
    {
      UserSessionState = W32GetUserSessionState(v5, v4);
      v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
             (struct _FAST_ERESOURCE **)UserSessionState,
             1,
             0,
             (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(UserSessionState + 16) = v9;
      if ( v9 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v9) )
      {
        DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v10, v12);
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
      }
      xxxProcessMouseEvent(v11, v10, v12);
    }
    else
    {
      if ( v3 != 2 )
      {
        if ( v3 == 4 )
        {
          ExecuteMarshaledInterceptRequest(v5, v4, v6);
        }
        continue;
      }
      v18 = W32GetUserSessionState(v5, v4);
      v19 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v18,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v18 + 16) = v19;
      v23 = v19;
      if ( v19 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v19 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v19 + 1376) >= 0 )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v19);
          if ( CurrentProcessWin32Process )
          {
            if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
            {
              while ( 1 )
              {
                v26 = *(__int64 **)(v18 + 20896);
                if ( !v26 )
                {
                  break;
                }
                *(_QWORD *)(v18 + 20896) = v26[2];
                v25 = *v26;
                v26[2] = 0LL;
                if ( !*(_DWORD *)(v25 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                }
                HMUnlockObject(*v26, v20, v21);
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v18 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v18 + 20912));
            }
          }
        }
      }
      EditionxxxComputeInputSinkInfo(v23, v20, v21, v22);
    }
    UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  }
  v7 = v27;
  if ( v27 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v7[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v27, v16, v17);
  }
}
