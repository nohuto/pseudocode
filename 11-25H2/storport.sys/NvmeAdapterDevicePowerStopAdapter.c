/*
 * XREFs of NvmeAdapterDevicePowerStopAdapter
 * Callers:
 *     NvmeAdapterPowerDownDeviceNextStepWorkItemRoutine
 *     NvmeAdapterStopOnPowerdown
 * Callees:
 *     NvmeAdapterStop
 *     StorSetDevicePowerState
 */

NTSTATUS __fastcall NvmeAdapterDevicePowerStopAdapter(__int64 a1, _IRP *a2)
{
  POWER_STATE v4; // ebx
  __int64 v5; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v7; // rax
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  v4.SystemState = (_SYSTEM_POWER_STATE)a2->Tail.Overlay.CurrentStackLocation->Parameters.Power.State;
  NvmeAdapterStop(a1, 2);
  *(POWER_STATE *)(*(_QWORD *)(a1 + 160) + 68LL) = v4;
  StorSetDevicePowerState(*(_DEVICE_OBJECT **)(a1 + 8), v4);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 160) + 176LL) & 0x200) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 584);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = *(_DWORD *)(v5 + 12);
    Parameters.ConnectionContext.Generic = *(PVOID *)v5;
    IoReportInterruptInactive(&Parameters);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v7 = a2->Tail.Overlay.CurrentStackLocation;
  v7[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))NvmeAdapterPowerDownDeviceCompletion;
  v7[-1].Context = 0LL;
  v7[-1].Control = -32;
  return PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
}
