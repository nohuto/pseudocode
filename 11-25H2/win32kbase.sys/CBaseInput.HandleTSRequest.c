/*
 * XREFs of ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 *     ?SensorDoWorkAndWait@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 *     ?SensorInitialized@CBaseInput@@IEAA_NXZ
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CBaseInput::HandleTSRequest(CBaseInput *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  _UNKNOWN **v5; // rax
  __int64 v6; // rdx
  char v7; // bl
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // r14
  __int64 v16; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 *v21; // rdi

  v3 = (unsigned int)a2;
  LOBYTE(v5) = isChildPartition((__int64)a1, a2, a3);
  if ( !(_BYTE)v5 )
  {
    if ( CBaseInput::SensorInitialized(a1) )
    {
      if ( (unsigned int)v3 < 4 )
      {
        if ( *((_DWORD *)&unk_1402651E0 + 6 * v3) != (_DWORD)v3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1105);
        }
        if ( *((_DWORD *)&unk_1402651E0 + 6 * v3 + 4) >= 0x13u || CBaseInput::ExecutingOnSensorHostingThread(a1) )
        {
          funcs_14021A024[3 * v3](a1);
        }
        else
        {
          UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
          CRIMBase::SensorDoWorkAndWait((__int64)a1, *((_DWORD *)&unk_1402651E0 + 6 * v3 + 4));
          UserSessionState = W32GetUserSessionState(v14, v13);
          v16 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                  (struct _FAST_ERESOURCE **)UserSessionState,
                  1,
                  0,
                  (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
          *(_QWORD *)(UserSessionState + 16) = v16;
          if ( v16 )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v16 + 536), 0, 0) & 0x1000000) != 0
              && *(char *)(v16 + 1376) >= 0 )
            {
              CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
              if ( CurrentProcessWin32Process )
              {
                if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
                {
                  while ( 1 )
                  {
                    v21 = *(__int64 **)(UserSessionState + 20896);
                    if ( !v21 )
                    {
                      break;
                    }
                    *(_QWORD *)(UserSessionState + 20896) = v21[2];
                    v20 = *v21;
                    v21[2] = 0LL;
                    if ( !*(_DWORD *)(v20 + 8) )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
                    }
                    HMUnlockObject(*v21, v18, v19);
                  }
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
                }
              }
            }
          }
        }
      }
      LOBYTE(v5) = (*(__int64 (__fastcall **)(CBaseInput *, _QWORD))(*(_QWORD *)a1 + 128LL))(a1, (unsigned int)v3);
    }
    else
    {
      if ( (((_DWORD)v3 - 1) & 0xFFFFFFFD) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1037);
      }
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      v5 = &WPP_RECORDER_INITIALIZED;
      v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        LOBYTE(v5) = WPP_RECORDER_AND_TRACE_SF_(
                       WPP_GLOBAL_Control->Logger,
                       v7,
                       v8,
                       *(void **)(v9 + 56728),
                       3u,
                       3u,
                       0xBu,
                       &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
      }
    }
  }
  return (char)v5;
}
