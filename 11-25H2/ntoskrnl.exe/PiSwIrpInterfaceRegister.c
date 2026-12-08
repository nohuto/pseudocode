/*
 * XREFs of PiSwIrpInterfaceRegister
 * Callers:
 *     PiSwDispatch
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     IopRegisterDeviceInterface
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zzz_EtwWriteTransfer
 *     PiSwDeviceFindInterfaceEntry
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceOperationsAllowed
 *     PiSwInterfaceCreate
 *     PiSwInterfaceFree
 *     PiSwLock
 *     PiSwPropertySet
 *     PiSwUpdateArrayProperties
 *     PiSwValidatePropertyArray
 *     RtlStringCbCopyW
 */

__int64 __fastcall PiSwIrpInterfaceRegister(PIRP Irp, __int64 a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 FsContext2; // r14
  unsigned __int16 **v6; // rsi
  struct _IRP *MasterIrp; // rcx
  int updated; // edi
  __int64 v9; // r8
  unsigned int v10; // edx
  size_t Length; // rdx
  NTSTRSAFE_PCWSTR v12; // r15
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 *InterfaceEntry; // rax
  __int64 v21; // r8
  unsigned __int16 *v22; // rcx
  unsigned __int16 *v23; // rcx
  PVOID *v24; // rax
  __int64 v25; // [rsp+20h] [rbp-88h]
  PVOID P; // [rsp+30h] [rbp-78h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+38h] [rbp-70h] BYREF
  __int64 *v28; // [rsp+40h] [rbp-68h] BYREF
  __int64 v29[12]; // [rsp+48h] [rbp-60h] BYREF
  char v30; // [rsp+B8h] [rbp+10h]
  int v31; // [rsp+C8h] [rbp+20h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v29[1] = (__int64)CurrentStackLocation;
  FsContext2 = (__int64)CurrentStackLocation->FileObject->FsContext2;
  v29[2] = FsContext2;
  v29[0] = 0LL;
  P = 0LL;
  v6 = 0LL;
  v28 = 0LL;
  pszSrc = 0LL;
  v31 = 0;
  v30 = 0;
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zz_EtwWriteTransfer(
      (__int64)Irp,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RegisterInterface_Start,
      a3,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16));
  }
  v29[3] = (__int64)&Irp->AssociatedIrp;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    updated = -1073741811;
    goto LABEL_48;
  }
  updated = MesDecodeBufferHandleCreate(
              (__int64)MasterIrp,
              CurrentStackLocation->Parameters.Create.Options,
              (__int64)v29);
  if ( updated >= 0 )
  {
    LODWORD(v25) = 2;
    NdrMesTypeDecode3(v29[0], (__int64)"TP 3\a", (__int64)&off_140B50B00, (__int64)&off_140E07010, v25, (__int64)&P);
    if ( P
      && *(_QWORD *)P
      && ((v9 = *((_QWORD *)P + 3)) != 0 || !*((_DWORD *)P + 4))
      && ((v10 = *((_DWORD *)P + 4)) != 0 || !v9) )
    {
      updated = PiSwValidatePropertyArray(*((_QWORD *)P + 3), v10);
      if ( updated >= 0 )
      {
        PiSwLock();
        if ( !PiSwDeviceOperationsAllowed(FsContext2) || (*(_DWORD *)(FsContext2 + 64) & 8) != 0 )
        {
          updated = -1073741637;
        }
        else
        {
          updated = IopRegisterDeviceInterface(
                      *(wchar_t **)(FsContext2 + 80),
                      *(int **)P,
                      *((const wchar_t **)P + 1),
                      1,
                      (PVOID *)&pszSrc,
                      (__int64)&v31);
          if ( updated >= 0 )
          {
            if ( (byte_140EF0314 & 0x40) != 0 )
            {
              McTemplateK0zzz_EtwWriteTransfer(
                v17,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_InterfaceRegistered,
                v18,
                *(const wchar_t **)(FsContext2 + 8),
                *(const wchar_t **)(FsContext2 + 16),
                pszSrc);
            }
            v19 = *(_QWORD *)(FsContext2 + 120);
            if ( v19 )
            {
              *(_DWORD *)(v19 + 48) |= v31;
            }
            InterfaceEntry = PiSwDeviceFindInterfaceEntry(FsContext2, pszSrc);
            v6 = (unsigned __int16 **)InterfaceEntry;
            v28 = InterfaceEntry;
            if ( InterfaceEntry )
            {
              updated = PiSwUpdateArrayProperties(
                          InterfaceEntry[3],
                          *((_DWORD *)InterfaceEntry + 8),
                          *((_QWORD *)P + 3),
                          *((_DWORD *)P + 4));
LABEL_35:
              ExReleaseResourceLite(&PiSwLockObj);
              KeLeaveCriticalRegion();
              if ( updated < 0 )
              {
                goto LABEL_48;
              }
              v21 = *((_QWORD *)P + 3);
              if ( v21 )
              {
                updated = PiSwPropertySet(v6[2], 3u, v21, *((_DWORD *)P + 4));
              }
              if ( updated < 0 )
              {
                goto LABEL_48;
              }
              PiSwLock();
              updated = PiSwDeviceInterfaceSetState(FsContext2, (__int64)v6, *((_BYTE *)P + 32));
              goto LABEL_12;
            }
            updated = PiSwInterfaceCreate(pszSrc, *((_QWORD *)P + 3), *((_DWORD *)P + 4), (PVOID *)&v28);
            if ( updated >= 0 )
            {
              v30 = 1;
              v22 = *(unsigned __int16 **)(FsContext2 + 192);
              if ( *(_QWORD *)v22 != FsContext2 + 184 )
              {
                goto LABEL_44;
              }
              v6 = (unsigned __int16 **)v28;
              *v28 = FsContext2 + 184;
              v6[1] = v22;
              *(_QWORD *)v22 = v6;
              *(_QWORD *)(FsContext2 + 192) = v6;
              goto LABEL_35;
            }
            v6 = (unsigned __int16 **)v28;
          }
        }
LABEL_12:
        ExReleaseResourceLite(&PiSwLockObj);
        KeLeaveCriticalRegion();
        if ( updated < 0 )
        {
          goto LABEL_48;
        }
        Length = CurrentStackLocation->Parameters.Read.Length;
        v12 = pszSrc;
        updated = RtlStringCbCopyW((NTSTRSAFE_PWSTR)Irp->AssociatedIrp.MasterIrp, Length, pszSrc);
        if ( updated >= 0 )
        {
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( v12[v13] );
          Irp->IoStatus.Information = 2 * v13 + 2;
        }
      }
    }
    else
    {
      updated = -1073741811;
    }
  }
  if ( updated >= 0 )
  {
    goto LABEL_18;
  }
LABEL_48:
  if ( v6 && v30 )
  {
    PiSwLock();
    v23 = *v6;
    v24 = (PVOID *)v6[1];
    if ( *((unsigned __int16 ***)*v6 + 1) == v6 && *v24 == v6 )
    {
      *v24 = v23;
      *((_QWORD *)v23 + 1) = v24;
      ExReleaseResourceLite(&PiSwLockObj);
      KeLeaveCriticalRegion();
      PiSwInterfaceFree(v6);
      goto LABEL_18;
    }
LABEL_44:
    __fastfail(3u);
  }
LABEL_18:
  if ( P )
  {
    ExFreePoolWithTag(P, 'cprk');
  }
  if ( pszSrc )
  {
    ExFreePoolWithTag((PVOID)pszSrc, 0);
  }
  if ( v29[0] )
  {
    MesHandleFree();
  }
  Irp->IoStatus.Status = updated;
  IofCompleteRequest(Irp, 0);
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      v14,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RegisterInterface_Stop,
      v15,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16),
      updated);
  }
  return (unsigned int)updated;
}
