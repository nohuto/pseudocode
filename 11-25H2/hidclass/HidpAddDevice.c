/*
 * XREFs of HidpAddDevice @ 0x18003A990
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfW @ 0x180002CB4 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     DequeueFdoExt @ 0x1800185AC (DequeueFdoExt.c)
 *     EnqueueFdoExt @ 0x1800195E4 (EnqueueFdoExt.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x18001E6F8 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingStrSafeOverflow @ 0x18001E93C (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingCreateFdoFailed @ 0x18001ECBC (TraceLoggingCreateFdoFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_d @ 0x18001FF94 (WPP_RECORDER_AND_TRACE_SF_d.c)
 *     HidpSetRegistryValue @ 0x180020474 (HidpSetRegistryValue.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1800225AC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingAddDeviceFailed @ 0x1800251B8 (TraceLoggingAddDeviceFailed.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 *     memset @ 0x180028440 (memset.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x180037C6C (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x180037FA8 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     DerefDriverExt @ 0x18003F2DC (DerefDriverExt.c)
 *     RefDriverExt @ 0x18003F3A0 (RefDriverExt.c)
 *     HidpGetIoctlSupportabilities @ 0x1800410D8 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x180042890 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x180043330 (HidpFdoAllocateIfrRecorderLogs.c)
 */

__int64 __fastcall HidpAddDevice(PDRIVER_OBJECT DriverObject, _DEVICE_OBJECT *a2)
{
  int v3; // edx
  int v4; // r8d
  __int64 v5; // r15
  char v6; // si
  int v7; // edi
  wchar_t *Pool2; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  bool v11; // al
  unsigned __int32 v12; // r14d
  int v13; // edx
  int v14; // r8d
  ULONG v15; // r12d
  int v16; // edx
  int v17; // r8d
  _QWORD *DeviceExtension; // rbx
  _UNICODE_STRING v19; // xmm0
  _QWORD *v20; // r12
  PDEVICE_OBJECT v21; // rax
  PIRP Irp; // rax
  bool v23; // al
  _UNKNOWN **v24; // r8
  void *v25; // rdx
  char v26; // r14
  PIO_WORKITEM WorkItem; // rax
  int v28; // r8d
  bool v29; // al
  void *v30; // rdx
  int v31; // edx
  __int64 v32; // r8
  bool v33; // zf
  _UNKNOWN **v34; // r8
  int v35; // edx
  int v36; // r8d
  _IRP *v37; // rcx
  struct _IO_WORKITEM *v38; // rcx
  _DEVICE_OBJECT *v39; // rcx
  int v40; // edx
  int v41; // r8d
  WCHAR *SourceString; // [rsp+50h] [rbp-20h]
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-18h] BYREF
  int v46; // [rsp+C0h] [rbp+50h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+C8h] [rbp+58h] BYREF

  SourceDevice = 0LL;
  DestinationString = 0LL;
  LOBYTE(v46) = 0;
  v5 = RefDriverExt();
  v6 = 1;
  if ( !v5 )
  {
    v7 = -1073741438;
LABEL_94:
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = v6;
      LOBYTE(v4) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v3,
        v4,
        g_RecorderLog,
        2,
        2,
        27,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        v7);
    }
    return (unsigned int)v7;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(64LL, 44LL, 1130654024LL);
  SourceString = (WCHAR *)Pool2;
  if ( !Pool2 )
  {
    v10 = 3221225626LL;
    v7 = -1073741670;
    v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = v11;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v10,
        v9,
        g_RecorderLog,
        2,
        2,
        19,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        (char)DriverObject,
        154);
    }
LABEL_92:
    DerefDriverExt(DriverObject, v10, v9);
    if ( SourceString )
      ExFreePoolWithTag(SourceString, 0);
    goto LABEL_94;
  }
  v12 = _InterlockedExchangeAdd(&g_HidId, 1u);
  v7 = RtlStringCbPrintfW(Pool2, 0x2AuLL, L"\\Device\\_HID%08x", v12);
  if ( v7 < 0 )
  {
    LOBYTE(v13) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v13,
        v14,
        g_RecorderLog,
        2,
        2,
        20,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        (char)DriverObject,
        v7);
    }
    TraceLoggingStrSafeOverflow();
    goto LABEL_92;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  v15 = *(_DWORD *)(v5 + 24) + 2328;
  v7 = IoCreateDevice(DriverObject, v15, &DestinationString, 0x22u, 0, 0, &SourceDevice);
  if ( v7 < 0 )
  {
    LOBYTE(v16) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v16,
        v17,
        g_RecorderLog,
        2,
        2,
        21,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        (char)DriverObject,
        v7);
    }
    TraceLoggingCreateFdoFailed();
    goto LABEL_92;
  }
  ObfReferenceObject(SourceDevice);
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, v15);
  *((_BYTE *)DeviceExtension + 24) = 0;
  v19 = DestinationString;
  DeviceExtension[2] = DeviceExtension + 291;
  *((_UNICODE_STRING *)DeviceExtension + 18) = v19;
  DeviceExtension[1] = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  ++SourceDevice->StackSize;
  *DeviceExtension = a2;
  v20 = DeviceExtension + 4;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  v21 = SourceDevice;
  *((_DWORD *)DeviceExtension + 78) = 0;
  DeviceExtension[4] = v21;
  DeviceExtension[5] = v5;
  *((_DWORD *)DeviceExtension + 70) = 1;
  *((_DWORD *)DeviceExtension + 154) = 1;
  *((_BYTE *)DeviceExtension + 620) = 1;
  HidpFdoAllocateIfrRecorderLogs(DeviceExtension + 4);
  HidpGetRetainWWIrpEnabledFromRegistry(DeviceExtension, a2);
  HidpGetIoctlSupportabilities(DeviceExtension + 4, a2);
  HidpGetComboHardwareIdV2Enabled(DeviceExtension + 4, a2);
  HidpGetPdoReenumerateSelfInterfaceEnabled(DeviceExtension + 4, a2);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 59), NotificationEvent, 1u);
  Irp = IoAllocateIrp(*(_BYTE *)(DeviceExtension[4] + 76LL), 0);
  DeviceExtension[58] = Irp;
  if ( !Irp )
  {
    v7 = -1073741670;
    v23 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    v24 = &WPP_RECORDER_INITIALIZED;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = &WPP_63626c02f0803b1fc3d73b251558f899_Traceguids;
      LOBYTE(v25) = v23;
      LOBYTE(v24) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v25,
        (_DWORD)v24,
        DeviceExtension[88],
        2,
        2,
        22,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        154);
    }
    TraceLoggingIoAllocateIrpFailed();
    v26 = v46;
LABEL_75:
    if ( DeviceExtension )
    {
      if ( v26 )
        DequeueFdoExt((__int64)(DeviceExtension + 4));
      v37 = (_IRP *)DeviceExtension[58];
      if ( v37 )
      {
        IoFreeIrp(v37);
        DeviceExtension[58] = MmBadPointer;
      }
      v38 = (struct _IO_WORKITEM *)DeviceExtension[215];
      if ( v38 )
        IoFreeWorkItem(v38);
      if ( g_RecorderLog != DeviceExtension[88] )
      {
        imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
        DeviceExtension[88] = 0LL;
      }
      if ( g_RecorderLog != DeviceExtension[89] )
      {
        imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
        DeviceExtension[89] = 0LL;
      }
      v10 = DeviceExtension[90];
      if ( g_RecorderLog != v10 )
      {
        imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
        DeviceExtension[90] = 0LL;
      }
      v39 = (_DEVICE_OBJECT *)DeviceExtension[1];
      if ( v39 )
        IoDetachDevice(v39);
      if ( SourceDevice )
      {
        ObfDereferenceObject(SourceDevice);
        IoDeleteDevice(SourceDevice);
      }
    }
    goto LABEL_92;
  }
  DeviceExtension[56] = HidpIdleNotificationCallback;
  DeviceExtension[57] = DeviceExtension;
  *((_DWORD *)DeviceExtension + 98) = 1;
  *((_DWORD *)DeviceExtension + 99) = 1;
  DeviceExtension[50] = MmBadPointer;
  *((_DWORD *)DeviceExtension + 102) = 1;
  DeviceExtension[67] = MmBadPointer;
  *((_OWORD *)DeviceExtension + 126) = 0LL;
  *((_OWORD *)DeviceExtension + 127) = 0LL;
  *((_OWORD *)DeviceExtension + 128) = 0LL;
  DeviceExtension[258] = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)DeviceExtension + 36);
  KeInitializeSpinLock(DeviceExtension + 259);
  DeviceExtension[64] = DeviceExtension + 63;
  DeviceExtension[63] = DeviceExtension + 63;
  KeInitializeSpinLock(DeviceExtension + 65);
  DeviceExtension[54] = DeviceExtension + 53;
  DeviceExtension[53] = DeviceExtension + 53;
  KeInitializeSpinLock(DeviceExtension + 52);
  *((_DWORD *)DeviceExtension + 110) = 0;
  *((_DWORD *)DeviceExtension + 136) = v12;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 21, 0x43646948u, 0, 0, 0x20u);
  v26 = 1;
  *((_DWORD *)DeviceExtension + 164) = 3;
  DeviceExtension[81] = 0LL;
  DeviceExtension[238] = 0LL;
  *((_DWORD *)DeviceExtension + 475) = 0;
  KeInitializeSpinLock(DeviceExtension + 241);
  DeviceExtension[244] = DeviceExtension + 243;
  DeviceExtension[243] = DeviceExtension + 243;
  *((_BYTE *)DeviceExtension + 1936) = 0;
  DeviceExtension[245] = 0LL;
  DeviceExtension[246] = 0LL;
  KeInitializeSpinLock(DeviceExtension + 247);
  DeviceExtension[250] = DeviceExtension + 249;
  DeviceExtension[249] = DeviceExtension + 249;
  *((_BYTE *)DeviceExtension + 1984) = 0;
  EnqueueFdoExt((__int64)(DeviceExtension + 4));
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags |= 0x2000u;
  SourceDevice->Flags &= ~0x80u;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  DeviceExtension[215] = WorkItem;
  if ( !WorkItem )
  {
    v7 = -1073741670;
    v29 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = &WPP_63626c02f0803b1fc3d73b251558f899_Traceguids;
      LOBYTE(v30) = v29;
      LOBYTE(v28) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v30,
        v28,
        DeviceExtension[88],
        2,
        2,
        23,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        154);
    }
    TraceLoggingIoAllocateWorkItemFailed();
    goto LABEL_75;
  }
  KeInitializeSpinLock(DeviceExtension + 197);
  *((_DWORD *)DeviceExtension + 404) = 0;
  DeviceExtension[213] = &HIDSMStateTable;
  *((_DWORD *)DeviceExtension + 397) = 2000;
  *((_DWORD *)DeviceExtension + 428) = 2000;
  DeviceExtension[212] = v20;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 233), NotificationEvent, 1u);
  *((_DWORD *)DeviceExtension + 472) = 0;
  *((_DWORD *)DeviceExtension + 438) = 0;
  *((_BYTE *)DeviceExtension + 1756) = 0;
  DeviceExtension[267] = 864000000000LL;
  DeviceExtension[269] = 864000000000LL;
  KeInitializeSpinLock(DeviceExtension + 271);
  v33 = *(_BYTE *)(v5 + 297) == 0;
  v46 = 1;
  if ( !v33 )
    v7 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v20 + 64LL), L"FastResumeDisable", v32, &v46);
  if ( *(_BYTE *)(v5 + 296) )
    v7 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v20 + 64LL), (const WCHAR *)L"PolledDevice", v32, &v46);
  if ( v7 < 0 )
  {
    LOBYTE(v31) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    v34 = &WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v34) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v31,
        (_DWORD)v34,
        DeviceExtension[88],
        2,
        2,
        24,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        v7);
    }
  }
  v7 = (*(__int64 (__fastcall **)(PDRIVER_OBJECT, PDEVICE_OBJECT))(v5 + 256))(DriverObject, SourceDevice);
  if ( v7 < 0 )
  {
    LOBYTE(v35) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v36) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v35,
        v36,
        DeviceExtension[88],
        2,
        2,
        25,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        v7);
    }
    TraceLoggingAddDeviceFailed();
    goto LABEL_75;
  }
  v7 = PoDirectedDripsSetDeviceFlags(a2, 14LL);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v40) = v6;
      LOBYTE(v41) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v40,
        v41,
        DeviceExtension[88],
        2,
        9,
        26,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *v20,
        v7);
    }
    return 0;
  }
  return (unsigned int)v7;
}
