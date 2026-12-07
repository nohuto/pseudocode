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
  void *MasterIrp; // rcx
  int updated; // edi
  __int64 v9; // r8
  size_t Length; // rdx
  NTSTRSAFE_PCWSTR v11; // r15
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 *InterfaceEntry; // rax
  __int64 v20; // r8
  unsigned __int16 *v21; // rcx
  unsigned __int16 *v22; // rcx
  PVOID *v23; // rax
  __int64 v24; // [rsp+20h] [rbp-88h]
  PVOID P; // [rsp+30h] [rbp-78h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+38h] [rbp-70h] BYREF
  __int64 *v27; // [rsp+40h] [rbp-68h] BYREF
  __int64 v28[12]; // [rsp+48h] [rbp-60h] BYREF
  char v29; // [rsp+B8h] [rbp+10h]
  int v30; // [rsp+C8h] [rbp+20h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v28[1] = (__int64)CurrentStackLocation;
  FsContext2 = (__int64)CurrentStackLocation->FileObject->FsContext2;
  v28[2] = FsContext2;
  v28[0] = 0LL;
  P = 0LL;
  v6 = 0LL;
  v27 = 0LL;
  pszSrc = 0LL;
  v30 = 0;
  v29 = 0;
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zz_EtwWriteTransfer(
      (__int64)Irp,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RegisterInterface_Start,
      a3,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16));
  }
  v28[3] = (__int64)&Irp->AssociatedIrp;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    updated = -1073741811;
    goto LABEL_48;
  }
  updated = MesDecodeBufferHandleCreate(
              (__int64)MasterIrp,
              CurrentStackLocation->Parameters.Create.Options,
              (__int64)v28);
  if ( updated >= 0 )
  {
    LODWORD(v24) = 2;
    NdrMesTypeDecode3(v28[0], (__int64)"TP 3\a", (__int64)&off_140B50B00, (__int64)&off_140E07010, v24, (__int64)&P);
    MasterIrp = P;
    if ( P
      && *(_QWORD *)P
      && ((v9 = *((_QWORD *)P + 3)) != 0 || !*((_DWORD *)P + 4))
      && ((a2 = *((unsigned int *)P + 4), (_DWORD)a2) || !v9) )
    {
      updated = PiSwValidatePropertyArray(*((_QWORD *)P + 3), a2);
      if ( updated >= 0 )
      {
        PiSwLock(MasterIrp, a2);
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
                      (__int64)&v30);
          if ( updated >= 0 )
          {
            if ( (byte_140EF0314 & 0x40) != 0 )
            {
              McTemplateK0zzz_EtwWriteTransfer(
                v16,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_InterfaceRegistered,
                v17,
                *(const wchar_t **)(FsContext2 + 8),
                *(const wchar_t **)(FsContext2 + 16),
                pszSrc);
            }
            v18 = *(_QWORD *)(FsContext2 + 120);
            if ( v18 )
            {
              *(_DWORD *)(v18 + 48) |= v30;
            }
            InterfaceEntry = PiSwDeviceFindInterfaceEntry(FsContext2, pszSrc);
            v6 = (unsigned __int16 **)InterfaceEntry;
            v27 = InterfaceEntry;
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
              MasterIrp = P;
              v20 = *((_QWORD *)P + 3);
              if ( v20 )
              {
                updated = PiSwPropertySet(v6[2], 3u, v20, *((_DWORD *)P + 4));
              }
              if ( updated < 0 )
              {
                goto LABEL_48;
              }
              PiSwLock(MasterIrp, a2);
              updated = PiSwDeviceInterfaceSetState(FsContext2, (__int64)v6, *((_BYTE *)P + 32));
              goto LABEL_12;
            }
            updated = PiSwInterfaceCreate(pszSrc, *((_QWORD *)P + 3), *((_DWORD *)P + 4), (PVOID *)&v27);
            if ( updated >= 0 )
            {
              v29 = 1;
              v21 = *(unsigned __int16 **)(FsContext2 + 192);
              if ( *(_QWORD *)v21 != FsContext2 + 184 )
              {
                goto LABEL_44;
              }
              v6 = (unsigned __int16 **)v27;
              *v27 = FsContext2 + 184;
              v6[1] = v21;
              *(_QWORD *)v21 = v6;
              *(_QWORD *)(FsContext2 + 192) = v6;
              goto LABEL_35;
            }
            v6 = (unsigned __int16 **)v27;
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
        v11 = pszSrc;
        updated = RtlStringCbCopyW((NTSTRSAFE_PWSTR)Irp->AssociatedIrp.MasterIrp, Length, pszSrc);
        if ( updated >= 0 )
        {
          v12 = -1LL;
          do
          {
            ++v12;
          }
          while ( v11[v12] );
          Irp->IoStatus.Information = 2 * v12 + 2;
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
  if ( v6 && v29 )
  {
    PiSwLock(MasterIrp, a2);
    v22 = *v6;
    v23 = (PVOID *)v6[1];
    if ( *((unsigned __int16 ***)*v6 + 1) == v6 && *v23 == v6 )
    {
      *v23 = v22;
      *((_QWORD *)v22 + 1) = v23;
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
  if ( v28[0] )
  {
    MesHandleFree();
  }
  Irp->IoStatus.Status = updated;
  IofCompleteRequest(Irp, 0);
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      v13,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RegisterInterface_Stop,
      v14,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16),
      updated);
  }
  return (unsigned int)updated;
}
