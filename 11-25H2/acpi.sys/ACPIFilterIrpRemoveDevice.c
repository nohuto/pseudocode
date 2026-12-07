/*
 * XREFs of ACPIFilterIrpRemoveDevice
 * Callers:
 *     ACPIDispatchIrpDepFilterRemoveDevice
 * Callees:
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
  $9AB08490125962F641E004F88AED587F *v2; // rdi
  unsigned int MinorFunction; // r13d
  __int64 DeviceExtension; // rbx
  int v6; // eax
  char v7; // r15
  char v8; // bp
  __int64 v9; // r14
  char v10; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v12; // rax
  NTSTATUS Status; // edi
  __int64 v14; // rax
  const char *v15; // rcx
  const char *v16; // rdx
  __int64 v17; // rax
  void *v18; // rcx
  unsigned int v19; // ebx
  _KEVENT Event; // [rsp+60h] [rbp-48h] BYREF

  v2 = &a2->Tail.Overlay.64;
  memset(&Event, 0, sizeof(Event));
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  ACPIInitDeleteChildDeviceList(DeviceExtension);
  v6 = *(_DWORD *)(DeviceExtension + 368);
  v7 = 0;
  if ( v6 || *(_DWORD *)(DeviceExtension + 372) )
  {
    v8 = 0;
    if ( v6 == 5 )
    {
LABEL_11:
      v8 = 1;
      goto LABEL_12;
    }
  }
  else
  {
    v7 = 1;
    v2 = &a2->Tail.Overlay.64;
    v8 = 0;
  }
  if ( *(char *)(DeviceExtension + 8) < 0 )
  {
    goto LABEL_11;
  }
  if ( v7 )
  {
    goto LABEL_12;
  }
  v9 = *(_QWORD *)(DeviceExtension + 1120) & 0x8000LL;
  v10 = (*(_QWORD *)(DeviceExtension + 1120) & 0x8000) != 0;
  if ( !IsPciBusExtension(DeviceExtension) )
  {
    if ( !v9 )
    {
      goto LABEL_12;
    }
    v2 = &a2->Tail.Overlay.64;
  }
  EnableDisableRegions(*(__int64 **)(DeviceExtension + 760), 0, v10);
LABEL_12:
  AcpiDeletePciBusInterface(DeviceExtension);
  ACPIInitReferenceDeviceExtension(DeviceExtension);
  if ( *(_DWORD *)(DeviceExtension + 368) != 5 )
  {
    _InterlockedOr64((volatile signed __int64 *)(DeviceExtension + 8), 0x800uLL);
  }
  *(_DWORD *)(DeviceExtension + 368) = 0;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v12 = v2->CurrentStackLocation;
  v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))ACPIRootIrpCompleteRoutine;
  v12[-1].Context = &Event;
  v12[-1].Control = -32;
  Status = IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), a2);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = a2->IoStatus.Status;
  }
  v14 = *(_QWORD *)(DeviceExtension + 8);
  v15 = byte_1400753D8;
  v16 = byte_1400753D8;
  if ( (v14 & 0x200000000000LL) != 0 )
  {
    v15 = *(const char **)(DeviceExtension + 608);
    if ( (v14 & 0x400000000000LL) != 0 )
    {
      v16 = *(const char **)(DeviceExtension + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = MinorFunction;
    if ( MinorFunction >= 0x1A )
    {
      v17 = 26LL;
    }
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x17u,
      (LPGUID)&WPP_9d2f517172373c998ff4f5e88626c58e_Traceguids,
      (char)a2,
      ACPIDispatchPnpTableNames[v17],
      Status,
      DeviceExtension,
      v15,
      v16);
  }
  if ( Status >= 0 )
  {
    if ( !v8 && !v7 )
    {
      ACPIInitStopDevice(DeviceExtension, 1);
    }
    ACPIWakeDisconnectWakeInterrupts((_EX_RUNDOWN_REF *)DeviceExtension);
    v18 = *(void **)(DeviceExtension + 112);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(DeviceExtension + 112) = 0LL;
    }
    ACPIInitDereferenceDeviceExtensionUnlocked(DeviceExtension);
  }
  v19 = a2->IoStatus.Status;
  IofCompleteRequest(a2, 0);
  return v19;
}
