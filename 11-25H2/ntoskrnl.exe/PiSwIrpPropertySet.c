/*
 * XREFs of PiSwIrpPropertySet
 * Callers:
 *     PiSwDispatch
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     PiSwDeviceOperationsAllowed
 *     PiSwLock
 *     PiSwPropertySet
 *     PiSwUpdateArrayProperties
 *     PiSwValidatePropertyArray
 *     PnpAllocatePWSTR
 */

__int64 __fastcall PiSwIrpPropertySet(PIRP Irp, __int64 a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 FsContext2; // rdi
  struct _IRP *MasterIrp; // rcx
  int updated; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-38h]
  PVOID v14; // [rsp+68h] [rbp+10h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FsContext2 = (__int64)CurrentStackLocation->FileObject->FsContext2;
  v16 = 0LL;
  v14 = 0LL;
  P = 0LL;
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zz_EtwWriteTransfer(
      (__int64)Irp,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_SetDeviceProperty_Start,
      a3,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16));
  }
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    goto LABEL_14;
  }
  updated = MesDecodeBufferHandleCreate(
              (__int64)MasterIrp,
              CurrentStackLocation->Parameters.Create.Options,
              (__int64)&v16);
  if ( updated < 0 )
  {
    goto LABEL_15;
  }
  LODWORD(v13) = 1;
  NdrMesTypeDecode3(v16, (__int64)"TP 3\a", (__int64)&off_140B50B00, (__int64)&off_140E07010, v13, (__int64)&v14);
  if ( v14 && *((_QWORD *)v14 + 1) && *(_DWORD *)v14 )
  {
    updated = PiSwValidatePropertyArray(*((_QWORD *)v14 + 1), *(_DWORD *)v14);
    if ( updated >= 0 )
    {
      PiSwLock(v9, v8);
      if ( PiSwDeviceOperationsAllowed(FsContext2) )
      {
        updated = PnpAllocatePWSTR(*(_WORD **)(FsContext2 + 80), 0xC8uLL, 0x57706E50u, &P);
        if ( updated >= 0 )
        {
          updated = PiSwUpdateArrayProperties(
                      *(_QWORD *)(FsContext2 + 168),
                      *(_DWORD *)(FsContext2 + 176),
                      *((_QWORD *)v14 + 1),
                      *(_DWORD *)v14);
        }
      }
      else
      {
        updated = -1073741637;
      }
      ExReleaseResourceLite(&PiSwLockObj);
      KeLeaveCriticalRegion();
      if ( updated >= 0 )
      {
        updated = PiSwPropertySet((unsigned __int16 *)P, 1u, *((_QWORD *)v14 + 1), *(_DWORD *)v14);
      }
    }
  }
  else
  {
LABEL_14:
    updated = -1073741811;
  }
LABEL_15:
  if ( P )
  {
    ExFreePoolWithTag(P, 'WpnP');
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 'cprk');
  }
  if ( v16 )
  {
    MesHandleFree();
  }
  Irp->IoStatus.Status = updated;
  IofCompleteRequest(Irp, 0);
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      v10,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_SetDeviceProperty_Stop,
      v11,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16),
      updated);
  }
  return (unsigned int)updated;
}
