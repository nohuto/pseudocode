/*
 * XREFs of RaidAdapterMFNDNameSpaceRead
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDNameSpaceRead
 *     StorMFNDNameSpaceReadWrite
 */

__int64 __fastcall RaidAdapterMFNDNameSpaceRead(__int64 a1, PIRP Irp)
{
  int v3; // ebx
  _IRP *MasterIrp; // rsi
  unsigned __int64 Length; // r14
  __int64 v7; // rdx
  _MDL *v8; // r9
  unsigned int v9; // ebp
  unsigned __int16 MdlAddress; // r8
  unsigned int IrpCount; // ecx
  __int16 v12; // dx
  __int64 v13; // r8
  int v14; // r9d
  int MdlAddress_high; // ecx
  bool v16; // zf
  __int64 v17; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v20; // rdx
  unsigned __int64 ProviderId; // rdx
  char v22; // r11
  char v23; // r14
  _BYTE *v24; // r8
  unsigned __int8 v25; // r10
  char v26; // r15
  int v27; // eax
  char v28; // r13
  char v29; // r12
  char *v30; // rsi
  unsigned int v31; // r9d
  unsigned int v32; // ecx
  unsigned int *v33; // r13
  __int64 v34; // rax
  unsigned __int64 v35; // r12
  unsigned __int64 v36; // rcx
  char v37; // r9
  _BYTE *v38; // rax
  unsigned int v39; // eax
  char v40; // al
  __int64 v42; // [rsp+20h] [rbp-A8h]
  __int64 v43; // [rsp+28h] [rbp-A0h]
  PMDL SourceMdl; // [rsp+30h] [rbp-98h]
  __int64 v45; // [rsp+38h] [rbp-90h]
  __int64 v46; // [rsp+40h] [rbp-88h]
  char v47; // [rsp+60h] [rbp-68h]
  char v48; // [rsp+61h] [rbp-67h]
  char v49; // [rsp+62h] [rbp-66h]
  int v50; // [rsp+68h] [rbp-60h] BYREF
  unsigned int v51; // [rsp+6Ch] [rbp-5Ch]
  unsigned int v52; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v3 = 0;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  Length = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  v50 = 0;
  Irp->IoStatus.Information = 0LL;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( *(_DWORD *)(v7 + 16) >= 0x20u )
    {
      if ( MasterIrp )
      {
        if ( MasterIrp->Type == 1 && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x20u )
        {
          MdlAddress = (unsigned __int16)MasterIrp->MdlAddress;
          if ( MdlAddress )
          {
            IrpCount = MasterIrp->AssociatedIrp.IrpCount;
            if ( IrpCount )
            {
              if ( (_DWORD)Length && v8 )
              {
                v9 = StorMFNDNameSpaceReadWrite(
                       a1,
                       1,
                       MdlAddress,
                       *(_QWORD *)&MasterIrp->Flags,
                       IrpCount,
                       BYTE4(MasterIrp->MdlAddress) & 1,
                       v8,
                       Length,
                       &v50);
                if ( (v9 & 0x80000000) == 0 )
                {
                  Irp->IoStatus.Information = Length;
                }
                goto LABEL_15;
              }
            }
          }
        }
      }
    }
    v9 = -1073741811;
  }
  else
  {
    v9 = -1073741637;
  }
  if ( !MasterIrp )
  {
    LOBYTE(v12) = -1;
    LOBYTE(v13) = -1;
    LOBYTE(v14) = -1;
    LOBYTE(MdlAddress_high) = -1;
    goto LABEL_17;
  }
LABEL_15:
  v12 = (__int16)MasterIrp->MdlAddress;
  v13 = *(_QWORD *)&MasterIrp->Flags;
  v14 = MasterIrp->AssociatedIrp.IrpCount;
  MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
LABEL_17:
  StorLogMFNDNameSpaceRead(a1, v12, v13, v14, MdlAddress_high, v50, v9);
  v16 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v9;
  if ( v16 )
  {
    goto LABEL_90;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_90;
    }
    LODWORD(v42) = Irp->IoStatus.Status;
    v20 = &EventNonReadWriteRequestComplete;
    goto LABEL_89;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_90;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        LODWORD(v43) = Irp->IoStatus.Status;
        LODWORD(v42) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v17, (__int64)CurrentStackLocation, &Guid, Irp, v42, v43);
      }
      goto LABEL_90;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_90;
    }
    v20 = &EventPnpRequestComplete;
    LODWORD(v42) = Irp->IoStatus.Status;
LABEL_89:
    McTemplateK0pd_EtwWriteTransfer(v17, v20, &Guid, Irp, v42);
    goto LABEL_90;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_90;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v22 = 0;
  v23 = 0;
  v48 = 0;
  v24 = 0LL;
  v47 = 0;
  v25 = 0;
  v26 = 0;
  v27 = *(unsigned __int8 *)(ProviderId + 2);
  v28 = 0;
  v29 = 0;
  if ( (_BYTE)v27 != 40 )
  {
    v22 = *(_BYTE *)(ProviderId + 72);
    v24 = *(_BYTE **)(ProviderId + 32);
    v25 = *(_BYTE *)(ProviderId + 11);
    v23 = *(_BYTE *)(ProviderId + 4);
    goto LABEL_60;
  }
  v27 = *(_DWORD *)(ProviderId + 20);
  v30 = 0LL;
  v49 = 0;
  if ( v27 )
  {
    goto LABEL_90;
  }
  v31 = *(_DWORD *)(ProviderId + 56);
  v32 = 0;
  v51 = 0;
  v52 = v31;
  if ( !v31 )
  {
    goto LABEL_57;
  }
  v33 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v34 = *v33;
    if ( (unsigned int)v34 >= 0x80 )
    {
      v35 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v34 < (unsigned int)v35 )
      {
        break;
      }
    }
LABEL_50:
    ++v32;
    ++v33;
    v51 = v32;
    if ( v32 >= v31 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v34 + ProviderId) != 64 )
  {
    if ( *(_DWORD *)(v34 + ProviderId) == 65 )
    {
      if ( v34 + 56 <= v35 )
      {
        v49 = 1;
        if ( *(_BYTE *)(v34 + ProviderId + 10) )
        {
          v30 = (char *)(v34 + ProviderId + 24);
        }
        v23 = *(_BYTE *)(v34 + ProviderId + 8);
        v24 = *(_BYTE **)(v34 + ProviderId + 16);
        v25 = *(_BYTE *)(v34 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v34 + ProviderId) == 66 && v34 + 40 <= v35 )
    {
      if ( *(_DWORD *)(v34 + ProviderId + 12) )
      {
        v30 = (char *)(v34 + ProviderId + 32);
      }
      v24 = *(_BYTE **)(v34 + ProviderId + 24);
      goto LABEL_55;
    }
    goto LABEL_48;
  }
  if ( v34 + 40 > v35 )
  {
LABEL_48:
    if ( v49 )
    {
      goto LABEL_56;
    }
    v32 = v51;
    v31 = v52;
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v34 + ProviderId + 10) )
  {
    v30 = (char *)(v34 + ProviderId + 24);
  }
  v24 = *(_BYTE **)(v34 + ProviderId + 16);
LABEL_55:
  v25 = *(_BYTE *)(v34 + ProviderId + 9);
  v23 = *(_BYTE *)(v34 + ProviderId + 8);
LABEL_56:
  v27 = 0;
  v28 = 0;
  v29 = 0;
LABEL_57:
  if ( v30 )
  {
    v22 = *v30;
    v36 = v9;
    goto LABEL_61;
  }
LABEL_60:
  v36 = v9;
  if ( !v27 )
  {
LABEL_61:
    if ( ((v22 - 8) & 0x5F) == 0 )
    {
      goto LABEL_66;
    }
    if ( ((v22 - 10) & 0x5F) == 0 && v22 != -118 || (v9 = v36, v22 == -118) )
    {
      v9 = v36;
LABEL_66:
      v37 = *(_BYTE *)(ProviderId + 3);
      if ( v37 == 1 || !v24 || !v25 )
      {
        goto LABEL_85;
      }
      LOBYTE(ProviderId) = 0;
      v36 = (unsigned __int64)&v24[v25];
      v38 = v24 + 8;
      if ( (unsigned __int8)((*v24 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v38 <= v36 )
        {
          LOBYTE(ProviderId) = 1;
          v28 = v24[2];
          v26 = v24[1] & 0xF;
          v29 = v24[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v38 <= v36 )
        {
          v26 = v24[2] & 0xF;
          v39 = v25;
          if ( (unsigned int)(unsigned __int8)v24[7] + 8 <= v25 )
          {
            v39 = (unsigned __int8)v24[7] + 8;
          }
          v36 = (unsigned __int64)(v24 + 13);
          ProviderId = (unsigned __int64)&v24[v39];
          if ( (unsigned __int64)(v24 + 13) > ProviderId )
          {
            v48 = 0;
          }
          else
          {
            v48 = v24[12];
          }
          if ( (unsigned __int64)(v24 + 14) > ProviderId )
          {
            v47 = 0;
          }
          else
          {
            v47 = *(_BYTE *)v36;
          }
          LOBYTE(ProviderId) = 1;
        }
        v29 = v47;
        v28 = v48;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v3) = v28;
        v40 = v29;
      }
      else
      {
LABEL_85:
        v26 = 0;
        v40 = 0;
      }
      LOBYTE(v46) = v3;
      LOBYTE(v45) = v26;
      LOBYTE(SourceMdl) = v23;
      LOBYTE(v43) = v37;
      LODWORD(v42) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v36, ProviderId, &Guid, Irp, v42, v43, SourceMdl, v45, v46, v40, Irp);
    }
  }
LABEL_90:
  IofCompleteRequest(Irp, 0);
  return v9;
}
