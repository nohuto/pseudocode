/*
 * XREFs of ?PmSystemControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140028360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmSystemControl(_DEVICE_OBJECT *DeviceObject, _QWORD *Irp)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v5; // rax
  NTSTATUS result; // eax
  __int64 v7; // rax
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)DeviceObject + 8);
  v4 = 0;
  IrpDisposition = IrpForward;
  v5 = Irp[23];
  if ( *(_BYTE *)(v5 + 1) == 13 )
  {
    if ( *(_DWORD *)(v5 + 24) == 16 )
    {
      v7 = *(_QWORD *)(v5 + 32);
      if ( *(_DWORD *)v7 == 1 )
        *(_QWORD *)(v2 + 712) = *(_QWORD *)(v7 + 8);
      else
        v4 = -1073741637;
    }
    else
    {
      v4 = -1073741820;
    }
    Irp[7] = 0LL;
    *((_DWORD *)Irp + 12) = v4;
  }
  else
  {
    result = WmiSystemControl((PWMILIB_CONTEXT)(v2 + 728), DeviceObject, (PIRP)Irp, &IrpDisposition);
    v4 = result;
    if ( IrpDisposition == IrpProcessed )
      return result;
    if ( IrpDisposition != IrpNotCompleted )
    {
      ++*((_BYTE *)Irp + 67);
      Irp[23] += 72LL;
      return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)Irp);
    }
  }
  IofCompleteRequest((PIRP)Irp, 0);
  return v4;
}
