/*
 * XREFs of NtMITDispatchCompletion
 * Callers:
 *     <none>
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
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtMITDispatchCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  int v4; // r14d
  __int64 v5; // rdi
  unsigned __int64 *v6; // rbx
  unsigned int CurrentThreadId; // eax
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r8
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  char v12; // si
  __int64 v13; // rbx
  _QWORD *v14; // rdi
  void *v15; // rdx
  __int64 (__fastcall *v16)(__int64, CBaseInput *); // rax
  CBaseInput *v17; // rdx
  __int64 v18; // rcx
  void **v19; // rbx
  char v20; // dl
  __int64 v22; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  void *v24; // r8
  void *v25; // rdx
  void (__fastcall *v26)(_QWORD); // rax
  void **v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  char v34; // bl
  char v35; // di
  __int64 UserSessionState; // rax
  __int64 v37; // r9
  __int64 v38; // r8
  void *v39; // [rsp+20h] [rbp-58h]
  __int64 v40; // [rsp+40h] [rbp-38h]
  void **v41; // [rsp+90h] [rbp+18h] BYREF

  v3 = a2;
  v4 = a1;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 19944);
  v6 = (unsigned __int64 *)(v5 + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 8), 0);
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  LODWORD(v5) = *(_DWORD *)(v5 + 40);
  v8 = CurrentThreadId;
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  if ( v8 != (_DWORD)v5 )
  {
    UserSetLastError(5);
    return 0LL;
  }
  v11 = WPP_GLOBAL_Control;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(v9) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v9) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v10) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v10) = 0;
  }
  if ( (_BYTE)v9 || (_BYTE)v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xDu,
      &WPP_4c37d3b938813951dcfe59f4edab31d1_Traceguids);
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(v11, v9, v10) + 20400);
  if ( v4 == 0x80000000 )
  {
    if ( v3 >= *(_DWORD *)(v13 + 2568) )
    {
      LODWORD(v41) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3718);
      v37 = *(unsigned int *)(v13 + 2568);
      v38 = v3;
    }
    else
    {
      v14 = (_QWORD *)(v13 + 40LL * v3);
      v15 = (void *)v14[3];
      if ( v15 )
      {
        LODWORD(v39) = v3;
        if ( IOCPDispatcher::SetupIOCPForDispatcherHandle(v13, v15, (void *)v14[1], 0x80000000, v39) == (HANDLE)v14[3] )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v41, "HandleSensorDispatcherSignal", 0LL);
          v16 = (__int64 (__fastcall *)(__int64, CBaseInput *))v14[4];
          v17 = (CBaseInput *)v14[5];
          v18 = v14[2];
          if ( v16 == CBaseInput::_OnDispatcherObjectSignaled )
          {
            CBaseInput::_OnDispatcherObjectSignaled(v18, v17);
          }
          else
          {
            v16(v18, v17);
          }
          v19 = v41;
          if ( v41 )
          {
            *((_QWORD *)PtiCurrent() + 48) = v19[6];
            InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v41, v28, v29);
          }
        }
        else
        {
          IOCPDispatcher::SensorIOCPWCP::Cleanup((IOCPDispatcher::SensorIOCPWCP *)(v14 + 1));
        }
        goto LABEL_18;
      }
      LODWORD(v41) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3736);
      v37 = 0LL;
      v38 = (__int64)(v14 + 1);
    }
    LODWORD(v40) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, v38, v37, 0LL, 0LL, 0LL, 0LL, v40);
  }
  else if ( v4 == -2147483647 )
  {
    if ( v3 < *(_DWORD *)(v13 + 2896) )
    {
      v22 = 32LL * v3;
      if ( *(_QWORD *)(v22 + v13 + 2584) )
      {
        InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v41, "HandleInputThreadSignal", 0LL);
        IsEnabledDeviceUsageNoInline = Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline();
        v24 = *(void **)(v22 + v13 + 2576);
        v25 = *(void **)(v22 + v13 + 2584);
        LODWORD(v39) = v3;
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( !IOCPDispatcher::SetupIOCPForDispatcherHandle(v13, v25, v24, -2147483647, v39) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (v34 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v34 = 0;
            }
            v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v34,
                v35,
                *(void **)(UserSessionState + 56728),
                2u,
                2u,
                0x1Cu,
                &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids);
            }
            InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v41);
            goto LABEL_18;
          }
        }
        else
        {
          IOCPDispatcher::SetupIOCPForDispatcherHandle(v13, v25, v24, -2147483647, v39);
        }
        v26 = *(void (__fastcall **)(_QWORD))(v22 + v13 + 2592);
        if ( v26 )
        {
          v26(*(_QWORD *)(v22 + v13 + 2600));
        }
        v27 = v41;
        if ( v41 )
        {
          *((_QWORD *)PtiCurrent() + 48) = v27[6];
          InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v41, v30, v31);
        }
      }
    }
  }
  else
  {
    LODWORD(v40) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, v4, v3, 0LL, 0LL, 0LL, 0LL, v40);
  }
LABEL_18:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v20 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v20 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v20,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xEu,
      &WPP_4c37d3b938813951dcfe59f4edab31d1_Traceguids);
  }
  return 0LL;
}
