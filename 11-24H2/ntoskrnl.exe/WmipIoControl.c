/*
 * XREFs of WmipIoControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IofCompleteRequest
 *     IoIs32bitProcess
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     WmipEnumerateGuids
 *     WmipEnumerateMofResources
 *     WmipOpenBlock
 *     WmipProbeAndCaptureGuidObjectAttributes
 *     WmipProbeWnodeMethodItem
 *     WmipProbeWnodeSingleInstance
 *     WmipProbeWnodeSingleItem
 *     WmipProbeWnodeWorker
 *     WmipQueryAllData
 *     WmipQueryAllDataMultiple
 *     WmipQueryGuidInfo
 *     WmipQuerySetExecuteSI
 *     WmipQuerySingleMultiple
 *     WmipReceiveNotifications
 *     WmipTranslateFileHandle
 */

__int64 __fastcall WmipIoControl(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v3; // r15d
  struct _IRP *MasterIrp; // rdi
  unsigned int Length; // esi
  unsigned int LowPart; // r12d
  __int64 Options; // r14
  unsigned int v9; // eax
  NTSTATUS SetExecuteSI; // eax
  NTSTATUS v11; // ebx
  unsigned int *v13; // r9
  ACCESS_MASK MdlAddress; // r14d
  __int64 v15; // rdx
  int Blink_high; // eax
  int v17; // eax
  unsigned __int8 v18; // r9
  unsigned __int8 v19; // r9
  __int64 v20; // rax
  HANDLE Handle; // [rsp+58h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object_8[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+78h] [rbp-90h]
  __int64 v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  __int128 v27; // [rsp+98h] [rbp-70h] BYREF
  _WORD v28[48]; // [rsp+A8h] [rbp-60h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Options = CurrentStackLocation->Parameters.Create.Options;
  LODWORD(Handle) = Length;
  if ( LowPart > 0x224158 )
  {
    if ( LowPart != 2244960 )
    {
      switch ( LowPart )
      {
        case 0x228008u:
          v11 = WmipProbeWnodeSingleInstance(MasterIrp, Options, Length, 0);
          if ( v11 < 0 )
          {
            goto LABEL_15;
          }
          v19 = 2;
          break;
        case 0x22800Cu:
          v11 = WmipProbeWnodeSingleItem(MasterIrp, Options);
          if ( v11 < 0 )
          {
            goto LABEL_15;
          }
          v19 = 3;
          break;
        case 0x228024u:
          v11 = WmipProbeWnodeMethodItem(MasterIrp, Options, Length);
          if ( v11 < 0 )
          {
            goto LABEL_15;
          }
          v18 = 9;
LABEL_62:
          LODWORD(Handle) = Options;
          SetExecuteSI = WmipQuerySetExecuteSI(0LL, a2, 1, v18, (__int64)MasterIrp, Length, (unsigned int *)&Handle);
          goto LABEL_13;
        case 0x22811Cu:
          if ( (_DWORD)Options == 22 )
          {
            SetExecuteSI = WmipTranslateFileHandle((__int64)MasterIrp, (unsigned int *)&Handle);
            goto LABEL_13;
          }
          goto LABEL_50;
        case 0x22812Cu:
          if ( Length >= 0x38 && &MasterIrp->Size + 1 <= (USHORT *)((char *)MasterIrp + Options) )
          {
            v9 = *(_DWORD *)&MasterIrp->Type - 1;
            if ( v9 <= 0xFFE && &MasterIrp->Flags + 2 * v9 <= (ULONG *)((char *)MasterIrp + Options) )
            {
              SetExecuteSI = WmipQueryAllDataMultiple(0, 0LL, a2, 1, MasterIrp, Length, (char *)MasterIrp, &Handle);
LABEL_13:
              Length = (unsigned int)Handle;
LABEL_14:
              v11 = SetExecuteSI;
              goto LABEL_15;
            }
          }
LABEL_75:
          v11 = STATUS_INVALID_PARAMETER;
          goto LABEL_15;
        case 0x228130u:
          if ( Length >= 0x38 && &MasterIrp->Size + 1 <= (USHORT *)((char *)MasterIrp + Options) )
          {
            v20 = (unsigned int)(*(_DWORD *)&MasterIrp->Type - 1);
            if ( (unsigned int)v20 <= 0xFFE
              && (char *)&MasterIrp->ThreadListEntry + 24 * v20 <= (char *)MasterIrp + Options )
            {
              SetExecuteSI = WmipQuerySingleMultiple(
                               a2,
                               1,
                               MasterIrp,
                               Length,
                               (__int64)MasterIrp,
                               *(_DWORD *)&MasterIrp->Type,
                               0LL,
                               0LL,
                               (__int64)&Handle);
              goto LABEL_13;
            }
          }
          goto LABEL_75;
        case 0x228144u:
          if ( Length < 0x38
            || (unsigned int)Options < 0x10
            || *(_DWORD *)&MasterIrp->Type > (unsigned int)(Options - 8) >> 3 )
          {
            v11 = STATUS_INVALID_DEVICE_REQUEST;
            goto LABEL_15;
          }
          SetExecuteSI = WmipReceiveNotifications((unsigned int *)MasterIrp, (int *)&Handle, a2);
          goto LABEL_13;
        default:
          goto LABEL_87;
      }
      LODWORD(Handle) = Options;
      SetExecuteSI = WmipQuerySetExecuteSI(0LL, a2, 1, v19, (__int64)MasterIrp, Options, (unsigned int *)&Handle);
      Length = 0;
      goto LABEL_14;
    }
LABEL_92:
    if ( Length >= 8 )
    {
      SetExecuteSI = WmipEnumerateGuids(LowPart, MasterIrp, Length, &Handle);
      goto LABEL_13;
    }
    goto LABEL_65;
  }
  switch ( LowPart )
  {
    case 0x224158u:
      if ( Length >= 0x10 )
      {
        SetExecuteSI = WmipEnumerateMofResources((unsigned int *)MasterIrp, Length, &Handle);
        goto LABEL_13;
      }
      goto LABEL_75;
    case 0x224000u:
      if ( Length >= 0x48 )
      {
        if ( (unsigned int)Options >= 0x30 )
        {
          Blink_high = HIDWORD(MasterIrp->ThreadListEntry.Blink);
          if ( (Blink_high & 1) != 0 && (_DWORD)Options == *(_DWORD *)&MasterIrp->Type && (Blink_high & 0xFFFFFF7E) == 0 )
          {
            SetExecuteSI = WmipQueryAllData(0LL, a2, 1, (__int64)MasterIrp, Length, (unsigned int *)&Handle);
            goto LABEL_13;
          }
        }
        goto LABEL_50;
      }
      goto LABEL_65;
    case 0x224004u:
      if ( Length >= 0x38 )
      {
        if ( (unsigned int)Options >= 0x40 && Length >= 0x40 )
        {
          v11 = WmipProbeWnodeWorker(
                  (__int64)MasterIrp,
                  0x40u,
                  MasterIrp->IoStatus.Status,
                  MasterIrp->IoStatus.Information,
                  HIDWORD(MasterIrp->IoStatus.Information),
                  Options,
                  Length,
                  1,
                  0);
          if ( v11 >= 0 )
          {
            v17 = HIDWORD(MasterIrp->ThreadListEntry.Blink);
            if ( (v17 & 2) == 0 || (_DWORD)Options != *(_DWORD *)&MasterIrp->Type || (v11 = 0, (v17 & 0xFFFFFF7D) != 0) )
            {
              v11 = STATUS_UNSUCCESSFUL;
            }
          }
          if ( v11 >= 0 )
          {
            v18 = 1;
            goto LABEL_62;
          }
LABEL_15:
          if ( v11 == STATUS_PENDING || v11 == STATUS_CANCELLED )
          {
            return (unsigned int)v11;
          }
          goto LABEL_17;
        }
        goto LABEL_50;
      }
LABEL_65:
      v11 = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_17;
    case 0x224108u:
      goto LABEL_30;
    case 0x224124u:
      if ( Length >= 4 )
      {
        *(_DWORD *)&MasterIrp->Type = 1;
        Length = 4;
        v11 = 0;
        goto LABEL_17;
      }
      goto LABEL_65;
    case 0x224134u:
      goto LABEL_92;
    case 0x224138u:
      if ( Length >= 0x10 )
      {
        SetExecuteSI = WmipQueryGuidInfo((__int64)MasterIrp);
        Length = 16;
        goto LABEL_14;
      }
      goto LABEL_65;
  }
  if ( LowPart != 2244924 && LowPart != 2244928 )
  {
LABEL_87:
    v11 = STATUS_INVALID_DEVICE_REQUEST;
    goto LABEL_17;
  }
LABEL_30:
  Handle = 0LL;
  Object = 0LL;
  v25 = 0LL;
  *(_OWORD *)Object_8 = 0LL;
  LODWORD(v26) = 0;
  v24 = 0LL;
  v27 = 0LL;
  if ( IoIs32bitProcess(0LL) )
  {
    if ( (_DWORD)Options == 16 && Length == 16 )
    {
      v13 = (unsigned int *)*(unsigned int *)&MasterIrp->Type;
      MdlAddress = *(_DWORD *)(&MasterIrp->Size + 1);
LABEL_34:
      v11 = WmipProbeAndCaptureGuidObjectAttributes(Object_8, (unsigned __int16 *)&v27, v28, v13);
      if ( v11 >= 0 && (Object_8[1] || DWORD2(v24) || v25 || v26) )
      {
        v11 = STATUS_INVALID_PARAMETER;
      }
      if ( v11 >= 0 )
      {
        LOBYTE(v15) = 1;
        v11 = WmipOpenBlock(LowPart, v15, (__int64)Object_8, MdlAddress, &Object);
        if ( v11 >= 0 )
        {
          v11 = ObOpenObjectByPointer(Object, 0, 0LL, MdlAddress, WmipGuidObjectType, 1, &Handle);
          if ( v11 >= 0 )
          {
            if ( IoIs32bitProcess(0LL) )
            {
              LODWORD(MasterIrp->MdlAddress) = (_DWORD)Handle;
            }
            else
            {
              *(_QWORD *)&MasterIrp->Flags = Handle;
            }
          }
          ObfDereferenceObject(Object);
        }
      }
      goto LABEL_15;
    }
  }
  else if ( (_DWORD)Options == 24 && Length == 24 )
  {
    v13 = *(unsigned int **)&MasterIrp->Type;
    MdlAddress = (ACCESS_MASK)MasterIrp->MdlAddress;
    goto LABEL_34;
  }
LABEL_50:
  v11 = STATUS_UNSUCCESSFUL;
LABEL_17:
  a2->IoStatus.Status = v11;
  if ( v11 >= 0 )
  {
    v3 = Length;
  }
  a2->IoStatus.Information = v3;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v11;
}
