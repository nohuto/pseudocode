/*
 * XREFs of RIMConfigureTouchpadClickForceSensitivity
 * Callers:
 *     CBaseInput::ForEachDevice__lambda_9d50b6ce85389275c74fabfa068561d6___
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     ??0RimTelemetryScopedIoctlObserver@@QEAA@PEBDQEAURIMDEV@@PEAJK@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?SetFeatureClickForce@RIM@InputTraceLogging@@SAXPEBURIMDEV@@AEBU_HIDP_VALUE_CAPS@@HKJ@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 *     RIMGetDeviceObjectPointer
 *     RIMGetTouhpadClickForceSensitivityCaps
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMConfigureTouchpadClickForceSensitivity(UNICODE_STRING *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // r13d
  _HIDP_PREPARSED_DATA *PreparsedData; // r12
  SIZE_T ReportLength; // r14
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  CHAR *Report; // rax
  CHAR *v13; // rsi
  USHORT LinkCollection; // r8
  int v15; // r15d
  ULONG UsageValue; // r15d
  __int64 v17; // rdx
  __int64 v18; // r8
  PIRP v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  PVOID v22; // r14
  _IRP *v23; // rbx
  char v24; // bl
  char v25; // di
  __int64 v26; // rax
  NTSTATUS Status; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  char v29; // di
  char v30; // si
  int v31; // ebx
  __int64 v32; // rax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-99h]
  HANDLE Handle; // [rsp+50h] [rbp-89h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-81h] BYREF
  _IO_STATUS_BLOCK v37; // [rsp+70h] [rbp-69h] BYREF
  _QWORD v38[3]; // [rsp+80h] [rbp-59h] BYREF
  unsigned int v39; // [rsp+98h] [rbp-41h]
  int *v40; // [rsp+A0h] [rbp-39h]
  struct _HIDP_VALUE_CAPS v41; // [rsp+B0h] [rbp-29h] BYREF
  int v42; // [rsp+140h] [rbp+67h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+150h] [rbp+77h] BYREF
  PVOID Object; // [rsp+158h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)&a1[29].Length;
  v3 = a2;
  v42 = 0;
  PreparsedData = *(_HIDP_PREPARSED_DATA **)(v2 + 16);
  ReportLength = *(unsigned __int16 *)(v2 + 48);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x4Du,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
      a1,
      v3);
  }
  memset(&v41, 0, sizeof(v41));
  if ( RIMGetTouhpadClickForceSensitivityCaps(PreparsedData, (__int64)&v41) )
  {
    Report = (CHAR *)Win32AllocPoolZInitImpl(256LL, ReportLength, 1768321874LL);
    v13 = Report;
    if ( Report )
    {
      LinkCollection = v41.LinkCollection;
      v15 = (unsigned __int64)(1374389535LL * (int)(v3 * (v41.LogicalMax - v41.LogicalMin))) >> 32;
      *Report = v41.ReportID;
      UsageValue = v41.LogicalMin + ((unsigned int)v15 >> 31) + (v15 >> 5);
      v42 = HidP_SetUsageValue(
              HidP_Feature,
              0xDu,
              LinkCollection,
              0xB0u,
              UsageValue,
              PreparsedData,
              Report,
              ReportLength);
      if ( v42 >= 0 )
      {
        Object = 0LL;
        DeviceObject = 0LL;
        Handle = 0LL;
        v42 = RIMGetDeviceObjectPointer(a1 + 12, v17, v18, &Handle, &Object, &DeviceObject);
        if ( v42 >= 0 )
        {
          memset(&Event, 0, sizeof(Event));
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v37 = 0LL;
          v19 = IoBuildDeviceIoControlRequest(0xB0191u, DeviceObject, v13, ReportLength, 0LL, 0, 0, &Event, &v37);
          v22 = Object;
          v23 = v19;
          if ( v19 )
          {
            v19->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)Object;
            RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
              (RimTelemetryScopedIoctlObserver *)v38,
              "ConfigClickForceSens",
              (struct RIMDEV *const)a1,
              &v42,
              0);
            Status = IofCallDriver(DeviceObject, v23);
            v42 = Status;
            if ( Status == STATUS_PENDING )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              Status = v37.Status;
              v42 = v37.Status;
            }
            InputTraceLogging::RIM::SetFeatureClickForce((const struct RIMDEV *)a1, &v41, v3, UsageValue, Status);
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            RimTelemetry::LogBlockingIoControlRequest(
              (const char *)v38[2],
              (struct RIMDEV *const)v38[1],
              (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v38[0])) / gliQpcFreq.QuadPart,
              *v40,
              v39);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v24 = 0;
            }
            v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v24,
                v25,
                *(void **)(v26 + 20520),
                3u,
                1u,
                0x4Eu,
                (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
            }
            v42 = -1073741668;
          }
          ObfDereferenceObject(v22);
          ZwClose(Handle);
        }
      }
      GreDeleteFastMutex(v13);
    }
    else
    {
      v42 = -1073741670;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v29 = 0;
  }
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = v42;
    v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
    LODWORD(IoStatusBlock) = v31;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v32 + 20520),
      2u,
      1u,
      0x4Fu,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
      IoStatusBlock);
  }
  return (unsigned int)v42;
}
