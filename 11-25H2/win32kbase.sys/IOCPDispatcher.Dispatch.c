/*
 * XREFs of ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 * Callers:
 *     UserKSTWait
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?_OnDispatcherObjectSignaled@CBaseInput@@CAJPEAX0@Z
 *     ?Cleanup@SensorIOCPWCP@IOCPDispatcher@@QEAAXXZ
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     _guard_dispatch_icall
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall IOCPDispatcher::Dispatch(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // rsi
  _QWORD *v5; // r14
  void *v6; // rdx
  __int64 (__fastcall *v7)(__int64, CBaseInput *); // rax
  CBaseInput *v8; // rdx
  __int64 v9; // rcx
  void **v10; // rbx
  __int64 v11; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  void *v13; // r8
  void *v14; // rdx
  void (__fastcall *v15)(_QWORD); // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // bl
  char v23; // bp
  __int64 UserSessionState; // rax
  void *v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+40h] [rbp-28h]
  void **v27; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  if ( a2 == 0x80000000 )
  {
    if ( a3 >= *(_DWORD *)(a1 + 2568) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3718);
      v19 = *(unsigned int *)(a1 + 2568);
      v18 = v3;
    }
    else
    {
      v5 = (_QWORD *)(a1 + 40LL * a3);
      v6 = (void *)v5[3];
      if ( v6 )
      {
        LODWORD(v25) = a3;
        if ( IOCPDispatcher::SetupIOCPForDispatcherHandle(a1, v6, (void *)v5[1], 0x80000000, v25) != (HANDLE)v5[3] )
        {
          IOCPDispatcher::SensorIOCPWCP::Cleanup((IOCPDispatcher::SensorIOCPWCP *)(v5 + 1));
          return;
        }
        InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v27, "HandleSensorDispatcherSignal", 0LL);
        v7 = (__int64 (__fastcall *)(__int64, CBaseInput *))v5[4];
        v8 = (CBaseInput *)v5[5];
        v9 = v5[2];
        if ( v7 == CBaseInput::_OnDispatcherObjectSignaled )
        {
          CBaseInput::_OnDispatcherObjectSignaled(v9, v8);
        }
        else
        {
          v7(v9, v8);
        }
        goto LABEL_7;
      }
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3736);
      v19 = 0LL;
      v18 = (__int64)(v5 + 1);
    }
LABEL_29:
    LODWORD(v26) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, v18, v19, 0LL, 0LL, 0LL, 0LL, v26);
    return;
  }
  if ( a2 != -2147483647 )
  {
    v18 = a2;
    v19 = v3;
    goto LABEL_29;
  }
  if ( a3 < *(_DWORD *)(a1 + 2896) )
  {
    v11 = 32LL * a3;
    if ( *(_QWORD *)(a1 + v11 + 2584) )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v27, "HandleInputThreadSignal", 0LL);
      IsEnabledDeviceUsageNoInline = Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline();
      v13 = *(void **)(a1 + v11 + 2576);
      v14 = *(void **)(a1 + v11 + 2584);
      LODWORD(v25) = v3;
      if ( !IsEnabledDeviceUsageNoInline )
      {
        IOCPDispatcher::SetupIOCPForDispatcherHandle(a1, v14, v13, -2147483647, v25);
        goto LABEL_14;
      }
      if ( IOCPDispatcher::SetupIOCPForDispatcherHandle(a1, v14, v13, -2147483647, v25) )
      {
LABEL_14:
        v15 = *(void (__fastcall **)(_QWORD))(a1 + v11 + 2592);
        if ( v15 )
        {
          v15(*(_QWORD *)(a1 + v11 + 2600));
        }
LABEL_7:
        v10 = v27;
        if ( v27 )
        {
          *((_QWORD *)PtiCurrent() + 48) = v10[6];
          InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v27, v16, v17);
        }
        return;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v22 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(UserSessionState + 56728),
          2u,
          2u,
          0x1Cu,
          &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
      }
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v27);
    }
  }
}
