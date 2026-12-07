/*
 * XREFs of RaForwardIrpSynchronous
 * Callers:
 *     NvmeAdapterDeviceUsageNotificationIrp
 *     NvmeAdapterFilterResourceRequirementsIrp
 *     NvmeAdapterRemoveDeviceIrp
 *     NvmeAdapterStartDeviceIrp
 *     RaidAdapterDeviceUsageNotificationIrp
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterStartDeviceIrp
 * Callees:
 *     RaSendIrpSynchronous
 */

NTSTATUS __fastcall RaForwardIrpSynchronous(_DEVICE_OBJECT *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS result; // eax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  result = RaSendIrpSynchronous(a1, a2);
  if ( result >= 0 )
  {
    return a2->IoStatus.Status;
  }
  return result;
}
