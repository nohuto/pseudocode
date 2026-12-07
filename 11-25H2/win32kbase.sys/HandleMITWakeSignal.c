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
  void **v6; // rbx
  __int64 UserSessionState; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v24; // rax
  __int64 *v25; // rdi
  void **v26; // [rsp+60h] [rbp+18h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v26, "HandleMITWakeSignal", 0LL);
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
      v8 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
             (struct _FAST_ERESOURCE **)UserSessionState,
             1,
             0,
             (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(UserSessionState + 16) = v8;
      if ( v8 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v8) )
      {
        DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v9, v14);
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
      }
      xxxProcessMouseEvent(v10, v9);
    }
    else
    {
      if ( v3 != 2 )
      {
        if ( v3 == 4 )
        {
          ExecuteMarshaledInterceptRequest(v5, v4);
        }
        continue;
      }
      v17 = W32GetUserSessionState(v5, v4);
      v18 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v17,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v17 + 16) = v18;
      v22 = v18;
      if ( v18 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v18 + 1376) >= 0 )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v18);
          if ( CurrentProcessWin32Process )
          {
            if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
            {
              while ( 1 )
              {
                v25 = *(__int64 **)(v17 + 20896);
                if ( !v25 )
                {
                  break;
                }
                *(_QWORD *)(v17 + 20896) = v25[2];
                v24 = *v25;
                v25[2] = 0LL;
                if ( !*(_DWORD *)(v24 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                }
                HMUnlockObject(*v25, v19, v20);
              }
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v17 + 20928));
              DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v17 + 20912));
            }
          }
        }
      }
      EditionxxxComputeInputSinkInfo(v22, v19, v20, v21);
    }
    UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  }
  v6 = v26;
  if ( v26 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v6[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v26, v15, v16);
  }
}
