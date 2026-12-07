/*
 * XREFs of ?ndisPnPIrpFilterResourceRequirements@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 * Callers:
 *     ?ndisPnPDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisMInvokeFilterResourceRequirements@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 */

NTSTATUS __fastcall ndisPnPIrpFilterResourceRequirements(
        struct _DEVICE_OBJECT *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _IRP *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS result; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // ecx

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  result = IoSynchronousCallDriver(a2->NextDeviceObject, a3);
  if ( result >= 0 )
  {
    v9 = ndisMInvokeFilterResourceRequirements(a2, a3);
    v10 = v9;
    if ( !v9
      || v9 == STATUS_PENDING
      || v9 == STATUS_BUFFER_OVERFLOW
      || (result = STATUS_UNSUCCESSFUL, v10 == STATUS_UNSUCCESSFUL)
      || v10 == STATUS_INSUFFICIENT_RESOURCES
      || v10 == STATUS_NOT_SUPPORTED )
    {
      result = v10;
    }
    else
    {
      switch ( v10 )
      {
        case -1073676266:
          result = STATUS_BUFFER_TOO_SMALL;
          break;
        case -1073676268:
          result = STATUS_INVALID_BUFFER_SIZE;
          break;
        case -1073676267:
          result = STATUS_INVALID_PARAMETER;
          break;
      }
    }
  }
  a3->IoStatus.Status = result;
  *a5 = 0;
  return result;
}
