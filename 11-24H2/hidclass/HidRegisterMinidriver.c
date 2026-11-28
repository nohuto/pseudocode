/*
 * XREFs of HidRegisterMinidriver @ 0x1800389D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     TraceLoggingRevisionMismatch @ 0x18001E490 (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x18001EB94 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     McGenEventRegister_EtwRegister @ 0x18001FBCC (McGenEventRegister_EtwRegister.c)
 *     WPP_RECORDER_AND_TRACE_SF_DDd @ 0x18001FE98 (WPP_RECORDER_AND_TRACE_SF_DDd.c)
 *     WPP_RECORDER_AND_TRACE_SF_d @ 0x18001FF94 (WPP_RECORDER_AND_TRACE_SF_d.c)
 *     WPP_RECORDER_AND_TRACE_SF_dqZ @ 0x180020048 (WPP_RECORDER_AND_TRACE_SF_dqZ.c)
 *     InitializeTelemetryAssertsKMByDriverObject @ 0x1800279F4 (InitializeTelemetryAssertsKMByDriverObject.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 *     memset @ 0x180028440 (memset.c)
 *     AllocateGlobalRecorderLog @ 0x180038780 (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x180038FC8 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1800390A4 (WppLoadTracingSupport.c)
 *     SleepstudyHelper_Uninitialize @ 0x18003BCF8 (SleepstudyHelper_Uninitialize.c)
 *     TlgRegisterAggregateProviderEx @ 0x18003C528 (TlgRegisterAggregateProviderEx.c)
 *     EnqueueDriverExt @ 0x180042FD0 (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x180043074 (HidpGetFastResumeDisableState.c)
 *     wil_InitializeFeatureStaging @ 0x180045078 (wil_InitializeFeatureStaging.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  __int64 v1; // r9
  __int64 *p_DriverObject; // rdi
  char v4; // bl
  int v5; // r14d
  __int64 v6; // r14
  int v7; // edx
  NTSTATUS v8; // ecx
  int v9; // r8d
  NTSTATUS v10; // eax
  int v11; // edx
  int v12; // r8d
  _UNICODE_STRING *v13; // r13
  __int64 v14; // rdx
  __int64 Pool2; // rax
  int v16; // edx
  int v17; // r8d
  __int64 v18; // rdi
  _OWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  int v23; // [rsp+20h] [rbp-40h]
  int v24; // [rsp+28h] [rbp-38h]
  int v25; // [rsp+30h] [rbp-30h]
  int v26; // [rsp+38h] [rbp-28h]
  int v27; // [rsp+40h] [rbp-20h]
  PVOID DriverObjectExtension; // [rsp+A8h] [rbp+48h] BYREF

  p_DriverObject = (__int64 *)&MinidriverRegistration->DriverObject;
  DriverObjectExtension = 0LL;
  v4 = 1;
  if ( !_InterlockedExchange(&g_WppInitialized, 1) )
  {
    wil_InitializeFeatureStaging();
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_HidClassTraceGuid;
    WPP_MAIN_CB.NextDevice = 0LL;
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
    WPP_MAIN_CB.DeviceExtension = 0LL;
    WPP_MAIN_CB.DeviceType = 0;
    WppLoadTracingSupport();
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WppInitKm(*p_DriverObject, MinidriverRegistration->RegistryPath);
    AllocateGlobalRecorderLog();
    McGenEventRegister_EtwRegister();
    TlgRegisterAggregateProviderEx();
    InitializeTelemetryAssertsKMByDriverObject(*p_DriverObject);
  }
  if ( MinidriverRegistration->Revision > 1 )
  {
    v5 = -1073741735;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v4 = 0;
    }
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_DDd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v1,
        v23,
        v24,
        v25,
        v26,
        v27);
    TraceLoggingRevisionMismatch();
LABEL_52:
    if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    {
      SleepstudyHelper_Uninitialize();
      g_SleepstudyLibraryHandle = 0LL;
    }
    return v5;
  }
  if ( !_InterlockedExchange(&g_SleepstudyInitialized, 1) )
  {
    v6 = *p_DriverObject;
    v8 = RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL);
    if ( v8 >= 0 )
    {
      if ( !qword_1800315E0 )
      {
        LOBYTE(v8) = -69;
LABEL_17:
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
          || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
        {
          LOBYTE(v7) = 0;
        }
        if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v7,
            v9,
            g_RecorderLog,
            3,
            11,
            11,
            (__int64)&WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
            (char)MinidriverRegistration->DriverObject,
            v8);
        }
        p_DriverObject = (__int64 *)&MinidriverRegistration->DriverObject;
        goto LABEL_25;
      }
      v8 = qword_1800315E0(&g_SleepstudyLibraryHandle, v6);
    }
    if ( v8 >= 0 )
      goto LABEL_25;
    goto LABEL_17;
  }
LABEL_25:
  v10 = IoAllocateDriverObjectExtension((PDRIVER_OBJECT)*p_DriverObject, "HIDCLASS", 0x130u, &DriverObjectExtension);
  v5 = v10;
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || (LOBYTE(v11) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v11) = 0;
    }
    if ( (_BYTE)v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v11,
        v12,
        g_RecorderLog,
        2,
        1,
        12,
        (__int64)&WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v10);
    }
    TraceLoggingIoAllocateDriverObjectExtensionFailed();
    goto LABEL_52;
  }
  memset(DriverObjectExtension, 0, 0x130uLL);
  *(_QWORD *)DriverObjectExtension = *p_DriverObject;
  *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
  v13 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
  v14 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
  *((_WORD *)DriverObjectExtension + 5) = v14;
  Pool2 = ExAllocatePool2(64LL, v14, 1130654024LL);
  v13->Buffer = (wchar_t *)Pool2;
  if ( !Pool2 )
  {
    v5 = -1073741670;
    LOBYTE(v16) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v16,
        v17,
        g_RecorderLog,
        3,
        1,
        13,
        (__int64)&WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
        154);
    }
    goto LABEL_52;
  }
  RtlCopyUnicodeString(v13, MinidriverRegistration->RegistryPath);
  HidpGetFastResumeDisableState(DriverObjectExtension);
  v18 = *p_DriverObject;
  v19 = (char *)DriverObjectExtension + 32;
  *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)(v18 + 112);
  v19[1] = *(_OWORD *)(v18 + 128);
  v19[2] = *(_OWORD *)(v18 + 144);
  v19[3] = *(_OWORD *)(v18 + 160);
  v19[4] = *(_OWORD *)(v18 + 176);
  v19[5] = *(_OWORD *)(v18 + 192);
  v19[6] = *(_OWORD *)(v18 + 208);
  v19 += 8;
  *(v19 - 1) = *(_OWORD *)(v18 + 224);
  *v19 = *(_OWORD *)(v18 + 240);
  v19[1] = *(_OWORD *)(v18 + 256);
  v19[2] = *(_OWORD *)(v18 + 272);
  v19[3] = *(_OWORD *)(v18 + 288);
  v19[4] = *(_OWORD *)(v18 + 304);
  v19[5] = *(_OWORD *)(v18 + 320);
  v20 = *(_QWORD *)(v18 + 48);
  *((_BYTE *)DriverObjectExtension + 296) = MinidriverRegistration->DevicesArePolled;
  *(_QWORD *)(v18 + 296) = HidpMajorHandler;
  *(_QWORD *)(v18 + 144) = HidpMajorHandler;
  *(_QWORD *)(v18 + 136) = HidpMajorHandler;
  *(_QWORD *)(v18 + 288) = HidpMajorHandler;
  *(_QWORD *)(v18 + 328) = HidpMajorHandler;
  *(_QWORD *)(v18 + 232) = HidpMajorHandler;
  *(_QWORD *)(v18 + 224) = HidpMajorHandler;
  *(_QWORD *)(v18 + 112) = HidpMajorHandler;
  *(_QWORD *)(v18 + 128) = HidpMajorHandler;
  *((_QWORD *)DriverObjectExtension + 32) = *(_QWORD *)(v20 + 8);
  *(_QWORD *)(v20 + 8) = HidpAddDevice;
  *((_QWORD *)DriverObjectExtension + 33) = *(_QWORD *)(v18 + 104);
  *(_QWORD *)(v18 + 104) = HidpDriverUnload;
  *((_DWORD *)DriverObjectExtension + 68) = 0;
  v5 = EnqueueDriverExt(DriverObjectExtension);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_dqZ(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v21,
      v23,
      v24,
      v25,
      v26,
      v5,
      v18,
      &v13->Length);
  if ( v5 < 0 )
    goto LABEL_52;
  return v5;
}
