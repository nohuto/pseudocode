/*
 * XREFs of ACPIRootIrpQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIDetectFilterDevices
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPIRootIrpQueryBusRelations
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpQueryDeviceRelations(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v6; // rdi
  unsigned __int8 MinorFunction; // r13
  int BusRelations; // eax
  unsigned __int32 Status; // esi
  char v10; // r12
  const char *v11; // r14
  char *IrpText; // rax
  const char *v13; // r8
  char v14; // r10
  const char *v15; // r11
  _IO_STACK_LOCATION *v16; // rax
  _IO_STACK_LOCATION *v17; // rcx
  _IO_STACK_LOCATION *v18; // rdx
  __int64 v19; // rcx
  char *v20; // rax
  const char *v21; // r8
  char v22; // r10
  char v23; // r11
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  _IO_STACK_LOCATION *Information; // [rsp+C8h] [rbp+48h] BYREF
  int (__fastcall *v27)(_DEVICE_OBJECT *, _IRP *, void *); // [rsp+D0h] [rbp+50h] BYREF

  v27 = 0LL;
  memset(&Event, 0, sizeof(Event));
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = DeviceExtension;
  Information = (_IO_STACK_LOCATION *)a2->IoStatus.Information;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( CurrentStackLocation->Parameters.Read.Length )
  {
    v10 = 0;
    LOBYTE(Status) = 0;
  }
  else
  {
    BusRelations = ACPIRootIrpQueryBusRelations(a1, (__int64)a2, (PVOID *)&Information);
    a2->IoStatus.Status = BusRelations;
    Status = BusRelations;
    if ( BusRelations < 0 )
    {
      a2->IoStatus.Information = 0LL;
      goto LABEL_18;
    }
    CurrentStackLocation = Information;
    v10 = 1;
    a2->IoStatus.Information = (unsigned __int64)Information;
  }
  v11 = byte_140073290;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText((__int64)CurrentStackLocation, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x11u,
      (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
      (char)a2,
      IrpText,
      Status,
      v14,
      v15,
      v13);
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v16 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v16[-1].MajorFunction = *(_OWORD *)&v16->MajorFunction;
  *(_OWORD *)&v16[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v16->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v16[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v16->Parameters.SetQuota + 6);
  v16[-1].FileObject = v16->FileObject;
  v16[-1].Control = 0;
  AcpiGetDriverProxyWrappedEndpoint(&v27, (__int64)ACPIRootIrpCompleteRoutine);
  v17 = a2->Tail.Overlay.CurrentStackLocation;
  v17[-1].CompletionRoutine = v27;
  v17[-1].Context = &Event;
  v17[-1].Control = -32;
  Status = IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 776), a2);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = a2->IoStatus.Status;
  }
  v18 = (_IO_STACK_LOCATION *)a2->IoStatus.Information;
  Information = v18;
  if ( ((int)(Status + 0x80000000) < 0 || Status == -1073741637) && v10 == 1 )
  {
    ACPIDetectFilterDevices(a1, (unsigned int *)&v18->MajorFunction);
    if ( v6 )
    {
      v19 = *(_QWORD *)(v6 + 8);
      if ( (v19 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(v6 + 608);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = ACPIDebugGetIrpText(v19, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0x12u,
        (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
        (char)a2,
        v20,
        v23,
        v22,
        v11,
        v21);
    }
  }
LABEL_18:
  IofCompleteRequest(a2, 0);
  return Status;
}
