/*
 * XREFs of PiSwIrpSetAttributes
 * Callers:
 *     PiSwDispatch
 * Callees:
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zztt_EtwWriteTransfer
 *     PiSwDeviceOperationsAllowed
 *     PiSwLock
 */

__int64 __fastcall PiSwIrpSetAttributes(PIRP Irp, __int64 a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int v4; // ebx
  struct _IRP *MasterIrp; // rsi
  __int64 FsContext2; // rdi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  FsContext2 = (__int64)CurrentStackLocation->FileObject->FsContext2;
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zz_EtwWriteTransfer(
      (__int64)Irp,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_AttributesChange_Start,
      a3,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16));
  }
  if ( CurrentStackLocation->Parameters.Create.Options != 4 || (*(_DWORD *)&MasterIrp->Type & 0xFFFFFFFE) != 0 )
  {
    v4 = -1073741811;
  }
  else
  {
    PiSwLock(Irp, a2);
    if ( PiSwDeviceOperationsAllowed(FsContext2) )
    {
      v9 = *(unsigned int *)&MasterIrp->Type;
      if ( (v9 & 1) != 0 && *(_DWORD *)(FsContext2 + 180) == 1 )
      {
        v4 = -1073741436;
      }
      else
      {
        if ( (byte_140EF0314 & 0x40) != 0 )
        {
          McTemplateK0zztt_EtwWriteTransfer(
            v9,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_AttributesChanged,
            v8,
            *(const wchar_t **)(FsContext2 + 8),
            *(const wchar_t **)(FsContext2 + 16),
            *(_DWORD *)(FsContext2 + 204),
            *(_DWORD *)&MasterIrp->Type);
        }
        *(_DWORD *)(FsContext2 + 204) = *(_DWORD *)&MasterIrp->Type;
      }
    }
    else
    {
      v4 = -1073741637;
    }
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
  }
  Irp->IoStatus.Status = v4;
  IofCompleteRequest(Irp, 0);
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      *(_QWORD *)(FsContext2 + 16),
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_AttributesChange_Stop,
      v10,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16),
      v4);
  }
  return v4;
}
