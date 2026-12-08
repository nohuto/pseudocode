/*
 * XREFs of DpiFdoHandleWaitWake
 * Callers:
 *     DpiFdoDispatchPower
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DpiFdoHandleWaitWake(_DEVICE_OBJECT *a1, _IRP *a2)
{
  PVOID DeviceExtension; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v6; // rax

  DeviceExtension = a1->DeviceExtension;
  if ( *((_BYTE *)DeviceExtension + 2726) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)DeviceExtension + 688, 4, 2) == 3 )
    {
      *((_DWORD *)DeviceExtension + 688) = 7;
      PoStartNextPowerIrp(a2);
      a2->IoStatus.Status = STATUS_CANCELLED;
      IofCompleteRequest(a2, 0);
      return STATUS_CANCELLED;
    }
    else
    {
      *((_QWORD *)DeviceExtension + 345) = a2;
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                 + 6);
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      v6 = a2->Tail.Overlay.CurrentStackLocation;
      v6[-1].Context = 0LL;
      v6[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DpiFdoWaitWakeIoCompletionRoutine;
      v6[-1].Control = -32;
      PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), a2);
      return STATUS_PENDING;
    }
  }
  else
  {
    WdLogSingleEntry1(4LL, (__int64)a1->DeviceExtension);
    WdLogGlobalForLineNumber = 111;
    PoStartNextPowerIrp(a2);
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), a2);
  }
}
