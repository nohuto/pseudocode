/*
 * XREFs of RIMHidGetPreparsedData
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ??0RimTelemetryScopedIoctlObserver@@QEAA@PEBDQEAURIMDEV@@PEAJK@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void *__fastcall RIMHidGetPreparsedData(
        struct RIMDEV *a1,
        HANDLE *a2,
        PVOID *a3,
        PDEVICE_OBJECT *a4,
        _DWORD *OutputBuffer)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // di
  char v11; // si
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // r15
  char v17; // r12
  __int64 v18; // rax
  PIRP v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  _IRP *v22; // r15
  char v23; // di
  char v24; // si
  void *v25; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // r15d
  char v30; // di
  char v31; // si
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  void *v35; // r13
  char v36; // di
  char v37; // si
  void *v38; // r9
  char v39; // r15
  char v40; // r12
  __int64 v41; // rax
  PIRP v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  _IRP *v45; // r15
  char v46; // di
  char v47; // si
  __int64 v48; // rax
  LARGE_INTEGER v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  int v52; // r15d
  char v53; // di
  char v54; // si
  __int64 v55; // rax
  __int64 v56; // [rsp+48h] [rbp-51h]
  __int64 v57; // [rsp+48h] [rbp-51h]
  int Status; // [rsp+58h] [rbp-41h] BYREF
  int v59; // [rsp+5Ch] [rbp-3Dh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-29h] BYREF
  __int64 v62; // [rsp+88h] [rbp-11h] BYREF
  struct RIMDEV *v63; // [rsp+90h] [rbp-9h]
  char *v64; // [rsp+98h] [rbp-1h]
  unsigned int v65; // [rsp+A0h] [rbp+7h]
  int *v66; // [rsp+A8h] [rbp+Fh]

  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  Status = RIMGetDeviceObjectPointer((UNICODE_STRING *)a1 + 12, (__int64)a2, (__int64)a3, a2, a3, a4);
  if ( Status < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 20520),
        3u,
        1u,
        0x1Fu,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        Status);
    }
    return 0LL;
  }
  if ( !*a3 )
  {
    v59 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 723);
  }
  if ( !*a4 )
  {
    v59 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 724);
  }
  ObfReferenceObject(*a4);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 20520),
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
      a1);
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v19 = IoBuildDeviceIoControlRequest(0xB01A8u, *a4, 0LL, 0, OutputBuffer, 0xCu, 0, &Event, &IoStatusBlock);
  v22 = v19;
  if ( !v19 )
  {
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21) + 20520);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        v25,
        3u,
        1u,
        0x21u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
    }
    goto LABEL_76;
  }
  v19->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)*a3;
  RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
    (RimTelemetryScopedIoctlObserver *)&v62,
    "GetPreparsedData",
    a1,
    &Status,
    0);
  Status = IofCallDriver(*a4, v22);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  RimTelemetry::LogBlockingIoControlRequest(
    v64,
    v63,
    (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v62)) / gliQpcFreq.QuadPart,
    *v66,
    v65);
  v29 = Status;
  if ( Status )
  {
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28);
      LODWORD(v56) = v29;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 20520),
        3u,
        1u,
        0x22u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        v56);
    }
    goto LABEL_76;
  }
  v35 = (void *)Win32AllocPoolZInitImpl(64LL, (unsigned int)*OutputBuffer, 1886417746LL);
  if ( !v35 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v36 = 0;
    }
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34) + 20520);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        v38,
        3u,
        1u,
        0x23u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
    }
    goto LABEL_76;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v39 = 0;
  }
  v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v39,
      v40,
      *(void **)(v41 + 20520),
      4u,
      1u,
      0x24u,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
      a1);
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v42 = IoBuildDeviceIoControlRequest(0xB0193u, *a4, 0LL, 0, v35, *OutputBuffer, 0, &Event, &IoStatusBlock);
  v45 = v42;
  if ( !v42 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v46 = 0;
    }
    v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v43, v44);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        *(void **)(v48 + 20520),
        3u,
        1u,
        0x25u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
    }
LABEL_75:
    GreDeleteFastMutex((char *)v35);
LABEL_76:
    ObfDereferenceObject(*a3);
    *a3 = 0LL;
    ZwClose(*a2);
    *a2 = 0LL;
    if ( !*a4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 825);
    }
    ObfDereferenceObject(*a4);
    *a4 = 0LL;
    return 0LL;
  }
  v42->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)*a3;
  RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
    (RimTelemetryScopedIoctlObserver *)&v62,
    "GetCollectionDescriptor",
    a1,
    &Status,
    0);
  Status = IofCallDriver(*a4, v45);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  v49 = KeQueryPerformanceCounter(0LL);
  RimTelemetry::LogBlockingIoControlRequest(
    v64,
    v63,
    (unsigned __int64)(1000 * (v49.QuadPart - v62)) / gliQpcFreq.QuadPart,
    *v66,
    v65);
  v52 = Status;
  if ( Status )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v53 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v53 = 0;
    }
    v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v50, v51);
      LODWORD(v57) = v52;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v53,
        v54,
        *(void **)(v55 + 20520),
        3u,
        1u,
        0x26u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
        v57);
    }
    goto LABEL_75;
  }
  return v35;
}
