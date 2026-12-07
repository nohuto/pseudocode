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

__int64 __fastcall RaidAdapterMFNDNameSpaceRead(__int64 a1, PIRP Irp, __int64 a3)
{
  int v4; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IRP *MasterIrp; // rsi
  unsigned __int64 Length; // r14
  _MDL *MdlAddress; // r9
  __int64 v10; // rdx
  _MDL *v11; // r9
  unsigned int v12; // ebp
  unsigned __int16 v13; // r8
  unsigned int IrpCount; // ecx
  __int16 v15; // dx
  __int64 v16; // r8
  int v17; // r9d
  int MdlAddress_high; // ecx
  bool v19; // zf
  __int64 v20; // rcx
  _IO_STACK_LOCATION *v21; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  unsigned __int64 ProviderId; // rdx
  char v25; // r11
  char v26; // r14
  _BYTE *v27; // r8
  unsigned __int8 v28; // r10
  char v29; // r15
  int v30; // eax
  char v31; // r13
  char v32; // r12
  char *v33; // rsi
  unsigned int v34; // r9d
  unsigned int v35; // ecx
  unsigned int *v36; // r13
  __int64 v37; // rax
  unsigned __int64 v38; // r12
  unsigned __int64 v39; // rcx
  char v40; // r9
  _BYTE *v41; // rax
  unsigned int v42; // eax
  char v43; // al
  __int64 v45; // [rsp+20h] [rbp-A8h]
  __int64 v46; // [rsp+28h] [rbp-A0h]
  PMDL SourceMdl; // [rsp+30h] [rbp-98h]
  __int64 v48; // [rsp+38h] [rbp-90h]
  __int64 v49; // [rsp+40h] [rbp-88h]
  char v50; // [rsp+60h] [rbp-68h]
  char v51; // [rsp+61h] [rbp-67h]
  char v52; // [rsp+62h] [rbp-66h]
  int v53; // [rsp+68h] [rbp-60h] BYREF
  unsigned int v54; // [rsp+6Ch] [rbp-5Ch]
  unsigned int v55; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v4 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MdlAddress = Irp->MdlAddress;
  v53 = 0;
  Irp->IoStatus.Information = 0LL;
  if ( StorIsMFNDSupported(a1, CurrentStackLocation, a3, MdlAddress) )
  {
    if ( *(_DWORD *)(v10 + 16) >= 0x20u )
    {
      if ( MasterIrp )
      {
        if ( MasterIrp->Type == 1 && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x20u )
        {
          v13 = (unsigned __int16)MasterIrp->MdlAddress;
          if ( v13 )
          {
            IrpCount = MasterIrp->AssociatedIrp.IrpCount;
            if ( IrpCount )
            {
              if ( (_DWORD)Length && v11 )
              {
                v12 = StorMFNDNameSpaceReadWrite(
                        a1,
                        1,
                        v13,
                        *(_QWORD *)&MasterIrp->Flags,
                        IrpCount,
                        BYTE4(MasterIrp->MdlAddress) & 1,
                        v11,
                        Length,
                        &v53);
                if ( (v12 & 0x80000000) == 0 )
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
    v12 = -1073741811;
  }
  else
  {
    v12 = -1073741637;
  }
  if ( !MasterIrp )
  {
    LOBYTE(v15) = -1;
    LOBYTE(v16) = -1;
    LOBYTE(v17) = -1;
    LOBYTE(MdlAddress_high) = -1;
    goto LABEL_17;
  }
LABEL_15:
  v15 = (__int16)MasterIrp->MdlAddress;
  v16 = *(_QWORD *)&MasterIrp->Flags;
  v17 = MasterIrp->AssociatedIrp.IrpCount;
  MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
LABEL_17:
  StorLogMFNDNameSpaceRead(a1, v15, v16, v17, MdlAddress_high, v53, v12);
  v19 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v12;
  if ( v19 )
  {
    goto LABEL_90;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v21 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v21->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_90;
    }
    LODWORD(v45) = Irp->IoStatus.Status;
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_89;
  }
  if ( v21->MajorFunction != 15 )
  {
    if ( v21->MajorFunction != 27 )
    {
      goto LABEL_90;
    }
    if ( v21->MinorFunction == 7 && !v21->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v4 = *Information;
        }
        LODWORD(v46) = Irp->IoStatus.Status;
        LODWORD(v45) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v20, (__int64)v21, &Guid, Irp, v45, v46);
      }
      goto LABEL_90;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_90;
    }
    v23 = &EventPnpRequestComplete;
    LODWORD(v45) = Irp->IoStatus.Status;
LABEL_89:
    McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, Irp, v45);
    goto LABEL_90;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_90;
  }
  ProviderId = v21->Parameters.WMI.ProviderId;
  v25 = 0;
  v26 = 0;
  v51 = 0;
  v27 = 0LL;
  v50 = 0;
  v28 = 0;
  v29 = 0;
  v30 = *(unsigned __int8 *)(ProviderId + 2);
  v31 = 0;
  v32 = 0;
  if ( (_BYTE)v30 != 40 )
  {
    v25 = *(_BYTE *)(ProviderId + 72);
    v27 = *(_BYTE **)(ProviderId + 32);
    v28 = *(_BYTE *)(ProviderId + 11);
    v26 = *(_BYTE *)(ProviderId + 4);
    goto LABEL_60;
  }
  v30 = *(_DWORD *)(ProviderId + 20);
  v33 = 0LL;
  v52 = 0;
  if ( v30 )
  {
    goto LABEL_90;
  }
  v34 = *(_DWORD *)(ProviderId + 56);
  v35 = 0;
  v54 = 0;
  v55 = v34;
  if ( !v34 )
  {
    goto LABEL_57;
  }
  v36 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v37 = *v36;
    if ( (unsigned int)v37 >= 0x80 )
    {
      v38 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v37 < (unsigned int)v38 )
      {
        break;
      }
    }
LABEL_50:
    ++v35;
    ++v36;
    v54 = v35;
    if ( v35 >= v34 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v37 + ProviderId) != 64 )
  {
    if ( *(_DWORD *)(v37 + ProviderId) == 65 )
    {
      if ( v37 + 56 <= v38 )
      {
        v52 = 1;
        if ( *(_BYTE *)(v37 + ProviderId + 10) )
        {
          v33 = (char *)(v37 + ProviderId + 24);
        }
        v26 = *(_BYTE *)(v37 + ProviderId + 8);
        v27 = *(_BYTE **)(v37 + ProviderId + 16);
        v28 = *(_BYTE *)(v37 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v37 + ProviderId) == 66 && v37 + 40 <= v38 )
    {
      if ( *(_DWORD *)(v37 + ProviderId + 12) )
      {
        v33 = (char *)(v37 + ProviderId + 32);
      }
      v27 = *(_BYTE **)(v37 + ProviderId + 24);
      goto LABEL_55;
    }
    goto LABEL_48;
  }
  if ( v37 + 40 > v38 )
  {
LABEL_48:
    if ( v52 )
    {
      goto LABEL_56;
    }
    v35 = v54;
    v34 = v55;
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v37 + ProviderId + 10) )
  {
    v33 = (char *)(v37 + ProviderId + 24);
  }
  v27 = *(_BYTE **)(v37 + ProviderId + 16);
LABEL_55:
  v28 = *(_BYTE *)(v37 + ProviderId + 9);
  v26 = *(_BYTE *)(v37 + ProviderId + 8);
LABEL_56:
  v30 = 0;
  v31 = 0;
  v32 = 0;
LABEL_57:
  if ( v33 )
  {
    v25 = *v33;
    v39 = v12;
    goto LABEL_61;
  }
LABEL_60:
  v39 = v12;
  if ( !v30 )
  {
LABEL_61:
    if ( ((v25 - 8) & 0x5F) == 0 )
    {
      goto LABEL_66;
    }
    if ( ((v25 - 10) & 0x5F) == 0 && v25 != -118 || (v12 = v39, v25 == -118) )
    {
      v12 = v39;
LABEL_66:
      v40 = *(_BYTE *)(ProviderId + 3);
      if ( v40 == 1 || !v27 || !v28 )
      {
        goto LABEL_85;
      }
      LOBYTE(ProviderId) = 0;
      v39 = (unsigned __int64)&v27[v28];
      v41 = v27 + 8;
      if ( (unsigned __int8)((*v27 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v41 <= v39 )
        {
          LOBYTE(ProviderId) = 1;
          v31 = v27[2];
          v29 = v27[1] & 0xF;
          v32 = v27[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v41 <= v39 )
        {
          v29 = v27[2] & 0xF;
          v42 = v28;
          if ( (unsigned int)(unsigned __int8)v27[7] + 8 <= v28 )
          {
            v42 = (unsigned __int8)v27[7] + 8;
          }
          v39 = (unsigned __int64)(v27 + 13);
          ProviderId = (unsigned __int64)&v27[v42];
          if ( (unsigned __int64)(v27 + 13) > ProviderId )
          {
            v51 = 0;
          }
          else
          {
            v51 = v27[12];
          }
          if ( (unsigned __int64)(v27 + 14) > ProviderId )
          {
            v50 = 0;
          }
          else
          {
            v50 = *(_BYTE *)v39;
          }
          LOBYTE(ProviderId) = 1;
        }
        v32 = v50;
        v31 = v51;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v4) = v31;
        v43 = v32;
      }
      else
      {
LABEL_85:
        v29 = 0;
        v43 = 0;
      }
      LOBYTE(v49) = v4;
      LOBYTE(v48) = v29;
      LOBYTE(SourceMdl) = v26;
      LOBYTE(v46) = v40;
      LODWORD(v45) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v39, ProviderId, &Guid, Irp, v45, v46, SourceMdl, v48, v49, v43, Irp);
    }
  }
LABEL_90:
  IofCompleteRequest(Irp, 0);
  return v12;
}
