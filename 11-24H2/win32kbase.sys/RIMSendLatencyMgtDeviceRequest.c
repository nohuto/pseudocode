/*
 * XREFs of RIMSendLatencyMgtDeviceRequest
 * Callers:
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     ?DeliverLatencyRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@_N@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memset
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qDDd
 */

__int64 __fastcall RIMSendLatencyMgtDeviceRequest(UNICODE_STRING *a1, int a2)
{
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // si
  char v9; // r14
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  int Status; // edi
  _HIDP_PREPARSED_DATA *v13; // r14
  ULONG v14; // ebx
  NTSTATUS SpecificButtonCaps; // eax
  _FILE_OBJECT *v16; // r15
  CHAR *v17; // rax
  CHAR *v18; // rsi
  PIRP v19; // rax
  __int64 v20; // rdx
  _IRP *v21; // rdi
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v23; // rax
  char v24; // bl
  char v25; // si
  __int64 v26; // rax
  char v28; // bl
  char v29; // di
  __int64 v30; // rax
  PHIDP_BUTTON_CAPS ButtonCaps; // [rsp+28h] [rbp-E0h]
  PUSHORT ButtonCapsLength; // [rsp+30h] [rbp-D8h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+38h] [rbp-D0h]
  __int64 ReportLength; // [rsp+40h] [rbp-C8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-C0h]
  USHORT UsageList[4]; // [rsp+68h] [rbp-A0h] BYREF
  ULONG UsageLength[2]; // [rsp+70h] [rbp-98h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-88h] BYREF
  _KEVENT Event; // [rsp+88h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK v41; // [rsp+A0h] [rbp-68h] BYREF
  _HIDP_BUTTON_CAPS v42; // [rsp+B8h] [rbp-50h] BYREF

  *(_QWORD *)UsageLength = 0LL;
  DeviceObject = 0LL;
  Handle = 0LL;
  memset(&Event, 0, sizeof(Event));
  v41 = 0LL;
  memset(&v42, 0, sizeof(v42));
  v4 = *(_QWORD *)&a1[29].Length;
  UsageList[0] = 1;
  InputTraceLogging::RIM::DeliverLatencyRequest((const struct RIMDEV *)a1, a2 != 0, v5);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    HIDWORD(IoStatusBlock) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qDDd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 20520),
      (__int64)ButtonCaps,
      (__int64)ButtonCapsLength,
      (__int64)PreparsedData,
      ReportLength);
  }
  Status = RIMGetDeviceObjectPointer(a1 + 12, v6, v7, &Handle, (PVOID *)UsageLength, &DeviceObject);
  if ( Status >= 0 )
  {
    v13 = *(_HIDP_PREPARSED_DATA **)(v4 + 16);
    v14 = *(unsigned __int16 *)(v4 + 48);
    SpecificButtonCaps = HidP_GetSpecificButtonCaps(HidP_Feature, 0xDu, 0, 0x60u, &v42, UsageList, v13);
    v16 = *(_FILE_OBJECT **)UsageLength;
    Status = SpecificButtonCaps;
    if ( SpecificButtonCaps >= 0 )
    {
      v17 = (CHAR *)Win32AllocPoolZInitImpl(64LL, v14, 1768321874LL);
      v18 = v17;
      if ( v17 )
      {
        *v17 = v42.ReportID;
        if ( !a2
          || (UsageList[2] = 96,
              UsageLength[0] = 1,
              Status = HidP_SetUsages(HidP_Feature, 0xDu, 0, &UsageList[2], UsageLength, v13, v17, v14),
              Status >= 0) )
        {
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v19 = IoBuildDeviceIoControlRequest(0xB0191u, DeviceObject, v18, v14, 0LL, 0, 0, &Event, &v41);
          v21 = v19;
          if ( v19 )
          {
            v19->Tail.Overlay.CurrentStackLocation[-1].FileObject = v16;
            PerformanceCounter = KeQueryPerformanceCounter(0LL);
            Status = IofCallDriver(DeviceObject, v21);
            if ( Status == 259 )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              Status = v41.Status;
            }
            v23 = KeQueryPerformanceCounter(0LL);
            RimTelemetry::LogBlockingIoControlRequest(
              "SendLatencyMgtReq",
              (struct RIMDEV *const)a1,
              (unsigned __int64)(1000 * (v23.QuadPart - PerformanceCounter.QuadPart)) / gliQpcFreq.QuadPart,
              Status,
              0);
          }
          else
          {
            v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v28,
                v29,
                *(void **)(v30 + 20520),
                3u,
                1u,
                0x46u,
                (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
            }
            Status = -1073741668;
          }
        }
        GreDeleteFastMutex(v18);
      }
      else
      {
        Status = -1073741670;
      }
    }
    ObfDereferenceObject(v16);
    ZwClose(Handle);
  }
  v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
    LODWORD(IoStatusBlock) = Status;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      *(void **)(v26 + 20520),
      2u,
      1u,
      0x47u,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
      IoStatusBlock);
  }
  return (unsigned int)Status;
}
