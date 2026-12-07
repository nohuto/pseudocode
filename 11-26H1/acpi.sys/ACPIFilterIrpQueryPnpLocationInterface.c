/*
 * XREFs of ACPIFilterIrpQueryPnpLocationInterface
 * Callers:
 *     ACPIFilterIrpQueryInterface
 * Callees:
 *     ACPIEjectPnpLocationInterface
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIFilterIrpQueryPnpLocationInterface(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v6; // rcx
  NTSTATUS Status; // esi
  unsigned __int32 v8; // ebx
  _KEVENT Event; // [rsp+30h] [rbp-48h] BYREF
  int (__fastcall *v11)(_DEVICE_OBJECT *, _IRP *, void *); // [rsp+88h] [rbp+10h] BYREF

  v11 = 0LL;
  memset(&Event, 0, sizeof(Event));
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  AcpiGetDriverProxyWrappedEndpoint(&v11, (__int64)ACPIRootIrpCompleteRoutine);
  v6 = a2->Tail.Overlay.CurrentStackLocation;
  v6[-1].CompletionRoutine = v11;
  v6[-1].Context = &Event;
  v6[-1].Control = -32;
  Status = IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), a2);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = a2->IoStatus.Status;
  }
  v8 = 0;
  if ( (int)ACPIEjectPnpLocationInterface(a1, (__int64)a2) < 0 )
  {
    v8 = Status;
  }
  a2->IoStatus.Status = v8;
  IofCompleteRequest(a2, 0);
  return v8;
}
