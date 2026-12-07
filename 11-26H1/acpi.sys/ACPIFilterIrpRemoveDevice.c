/*
 * XREFs of ACPIFilterIrpRemoveDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     AcpiDeletePciBusInterface
 *     ACPIInitDeleteChildDeviceList
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInitStopDevice
 *     ACPIInternalGetDeviceExtension
 *     ACPIWakeDisconnectWakeInterrupts
 *     EnableDisableRegions
 *     IsPciBusExtension
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpRemoveDevice(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int8 MinorFunction; // r12
  __int64 DeviceExtension; // rbx
  int v6; // eax
  bool v7; // di
  char v8; // r14
  __int64 v9; // rbp
  char v10; // r15
  _IO_STACK_LOCATION *v11; // rax
  _IO_STACK_LOCATION *v12; // rax
  __int64 v13; // rcx
  NTSTATUS Status; // ebp
  char *IrpText; // rax
  const char *v16; // r8
  const char *v17; // r10
  char v18; // r11
  void *v19; // rcx
  unsigned int v20; // ebx
  _KEVENT Event; // [rsp+60h] [rbp-58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  memset(&Event, 0, sizeof(Event));
  MinorFunction = CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  ACPIInitDeleteChildDeviceList(DeviceExtension);
  v6 = *(_DWORD *)(DeviceExtension + 368);
  v7 = 0;
  if ( v6 )
  {
    if ( v6 == 5 )
    {
LABEL_9:
      v8 = 1;
      goto LABEL_10;
    }
  }
  else
  {
    v7 = *(_DWORD *)(DeviceExtension + 372) == 0;
  }
  if ( *(char *)(DeviceExtension + 8) < 0 )
  {
    goto LABEL_9;
  }
  v8 = 0;
  if ( !v7 )
  {
    v9 = *(_QWORD *)(DeviceExtension + 1008) & 0x8000LL;
    v10 = (*(_QWORD *)(DeviceExtension + 1008) & 0x8000) != 0;
    if ( IsPciBusExtension(DeviceExtension) || v9 )
    {
      EnableDisableRegions(*(__int64 **)(DeviceExtension + 760), 0, v10);
    }
  }
LABEL_10:
  AcpiDeletePciBusInterface(DeviceExtension);
  ACPIInitReferenceDeviceExtension(DeviceExtension);
  if ( *(_DWORD *)(DeviceExtension + 368) != 5 )
  {
    _InterlockedOr64((volatile signed __int64 *)(DeviceExtension + 8), 0x800uLL);
  }
  *(_DWORD *)(DeviceExtension + 368) = 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v11 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
  *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v11[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v11->Parameters.SetQuota + 6);
  v11[-1].FileObject = v11->FileObject;
  v11[-1].Control = 0;
  v12 = a2->Tail.Overlay.CurrentStackLocation;
  v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&ACPIRootIrpCompleteRoutine;
  v12[-1].Context = &Event;
  v12[-1].Control = -32;
  Status = IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), a2);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = a2->IoStatus.Status;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v13, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x17u,
      (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
      (char)a2,
      IrpText,
      Status,
      v18,
      v16,
      v17);
  }
  if ( Status >= 0 )
  {
    if ( !v8 && !v7 )
    {
      ACPIInitStopDevice(DeviceExtension, 1);
    }
    ACPIWakeDisconnectWakeInterrupts((_EX_RUNDOWN_REF *)DeviceExtension);
    v19 = *(void **)(DeviceExtension + 112);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(DeviceExtension + 112) = 0LL;
    }
    ACPIInitDereferenceDeviceExtensionUnlocked(DeviceExtension);
  }
  v20 = a2->IoStatus.Status;
  IofCompleteRequest(a2, 0);
  return v20;
}
