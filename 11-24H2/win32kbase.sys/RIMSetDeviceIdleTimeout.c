/*
 * XREFs of RIMSetDeviceIdleTimeout
 * Callers:
 *     RIMHandlePowerDeviceArrival
 * Callees:
 *     ??0RimTelemetryScopedIoctlObserver@@QEAA@PEBDQEAURIMDEV@@PEAJK@Z
 *     ?DeliverIdleTimeoutRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMSetDeviceIdleTimeout(struct RIMDEV *a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 result; // rax
  _FILE_OBJECT *v9; // r15
  _DEVICE_OBJECT *v10; // rsi
  _DWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // r14
  PIRP v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  _IRP *v18; // rdi
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  char v23; // bl
  char v24; // di
  __int64 v25; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-39h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v28[3]; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v29; // [rsp+90h] [rbp+7h]
  int *v30; // [rsp+98h] [rbp+Fh]
  PVOID v31; // [rsp+F0h] [rbp+67h] BYREF
  int Status; // [rsp+F8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+100h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+108h] [rbp+7Fh] BYREF

  Status = a2;
  v31 = 0LL;
  Object = 0LL;
  Handle = 0LL;
  if ( !a1 )
  {
    Status = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2648);
  }
  InputTraceLogging::RIM::DeliverIdleTimeoutRequest(a1, a2);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x53u,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
      a1,
      30000);
  }
  result = RIMGetDeviceObjectPointer((UNICODE_STRING *)a1 + 12, v3, v4, &Handle, &v31, (PDEVICE_OBJECT *)&Object);
  Status = result;
  if ( (int)result >= 0 )
  {
    v9 = (_FILE_OBJECT *)v31;
    IoStatusBlock = 0LL;
    memset(&Event, 0, sizeof(Event));
    if ( !v31 )
    {
      LODWORD(v31) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2665);
    }
    v10 = (_DEVICE_OBJECT *)Object;
    if ( !Object )
    {
      LODWORD(v31) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2666);
    }
    ObfReferenceObject(v10);
    v11 = (_DWORD *)Win32AllocPoolZInitImpl(64LL, 4uLL, 1886417746LL);
    v14 = v11;
    if ( v11 )
    {
      *v11 = 30000;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v15 = IoBuildDeviceIoControlRequest(0xB01B0u, v10, v14, 4u, 0LL, 0, 0, &Event, &IoStatusBlock);
      v18 = v15;
      if ( v15 )
      {
        v15->Tail.Overlay.CurrentStackLocation[-1].FileObject = v9;
        RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
          (RimTelemetryScopedIoctlObserver *)v28,
          "SetIdleTimeout",
          a1,
          &Status,
          0);
        Status = IofCallDriver(v10, v18);
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = IoStatusBlock.Status;
        }
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        RimTelemetry::LogBlockingIoControlRequest(
          (const char *)v28[2],
          (struct RIMDEV *const)v28[1],
          (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v28[0])) / gliQpcFreq.QuadPart,
          *v30,
          v29);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v19 = 0;
        }
        v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            v20,
            *(void **)(v21 + 20520),
            3u,
            1u,
            0x54u,
            (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
        }
        Status = -1073741668;
      }
      GreDeleteFastMutex((char *)v14);
    }
    if ( Status < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v23 = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(v25 + 20520),
          3u,
          1u,
          0x55u,
          (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
      }
    }
    ObfDereferenceObject(v9);
    ObfDereferenceObject(v10);
    ZwClose(Handle);
    return (unsigned int)Status;
  }
  return result;
}
