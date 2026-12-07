/*
 * XREFs of RaidAdapterMFNDNameSpaceWrite
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDNameSpaceWrite
 *     StorMFNDNameSpaceReadWrite
 */

__int64 __fastcall RaidAdapterMFNDNameSpaceWrite(__int64 a1, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // rsi
  int v6; // ebx
  __int64 Options; // rdx
  unsigned int Length; // r14d
  _MDL *MdlAddress; // r9
  unsigned int v11; // edx
  _MDL *v12; // r9
  unsigned __int16 v13; // r10
  unsigned int v14; // ebp
  unsigned __int16 v15; // r8
  unsigned int IrpCount; // ecx
  unsigned int v17; // eax
  __int16 v18; // dx
  __int64 v19; // r8
  int v20; // r9d
  int MdlAddress_high; // eax
  bool v22; // zf
  unsigned __int64 v23; // rcx
  _IO_STACK_LOCATION *v24; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v26; // rdx
  unsigned __int64 ProviderId; // rdx
  char v28; // r12
  char v29; // r11
  _BYTE *v30; // r8
  unsigned __int8 v31; // r10
  char v32; // si
  int v33; // eax
  char v34; // r13
  char v35; // r15
  char *v36; // r14
  unsigned int v37; // r9d
  unsigned int *v38; // r13
  __int64 v39; // rax
  unsigned __int64 v40; // r15
  unsigned int v41; // r14d
  char v42; // r9
  _BYTE *v43; // rax
  unsigned int v44; // eax
  char v45; // al
  __int64 v47; // [rsp+20h] [rbp-A8h]
  __int64 v48; // [rsp+28h] [rbp-A0h]
  PMDL SourceMdl; // [rsp+30h] [rbp-98h]
  __int64 v50; // [rsp+38h] [rbp-90h]
  __int64 v51; // [rsp+40h] [rbp-88h]
  char v52; // [rsp+60h] [rbp-68h]
  char v53; // [rsp+61h] [rbp-67h]
  char v54; // [rsp+62h] [rbp-66h]
  int v55; // [rsp+68h] [rbp-60h] BYREF
  int v56; // [rsp+6Ch] [rbp-5Ch]
  unsigned int v57; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v6 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MdlAddress = Irp->MdlAddress;
  v55 = 0;
  Irp->IoStatus.Information = 0LL;
  if ( StorIsMFNDSupported(a1, Options, a3, MdlAddress) )
  {
    if ( v11 >= 0x20 )
    {
      if ( MasterIrp )
      {
        if ( MasterIrp->Type == 1 && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x20u )
        {
          v15 = (unsigned __int16)MasterIrp->MdlAddress;
          if ( v15 )
          {
            IrpCount = MasterIrp->AssociatedIrp.IrpCount;
            if ( IrpCount )
            {
              if ( Length && v12 )
              {
                v17 = StorMFNDNameSpaceReadWrite(
                        a1,
                        0,
                        v15,
                        *(_QWORD *)&MasterIrp->Flags,
                        IrpCount,
                        BYTE4(MasterIrp->MdlAddress) & 1,
                        v12,
                        Length,
                        &v55);
                v13 = v55;
                v14 = v17;
LABEL_14:
                v18 = (__int16)MasterIrp->MdlAddress;
                v19 = *(_QWORD *)&MasterIrp->Flags;
                v20 = MasterIrp->AssociatedIrp.IrpCount;
                MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
                goto LABEL_16;
              }
            }
          }
        }
      }
    }
    v14 = -1073741811;
  }
  else
  {
    v14 = -1073741637;
  }
  if ( MasterIrp )
  {
    goto LABEL_14;
  }
  LOBYTE(v18) = -1;
  LOBYTE(v19) = -1;
  LOBYTE(v20) = -1;
  LOBYTE(MdlAddress_high) = -1;
LABEL_16:
  StorLogMFNDNameSpaceWrite(a1, v18, v19, v20, MdlAddress_high, Length, v13, v14);
  v22 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v14;
  if ( v22 )
  {
    goto LABEL_85;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v24 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v24->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_85;
    }
    v26 = &EventNonReadWriteRequestComplete;
    goto LABEL_84;
  }
  if ( v24->MajorFunction != 15 )
  {
    if ( v24->MajorFunction != 27 )
    {
      goto LABEL_85;
    }
    if ( v24->MinorFunction == 7 && !v24->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v6 = *Information;
        }
        LODWORD(v48) = Irp->IoStatus.Status;
        LODWORD(v47) = v6;
        McTemplateK0pqd_EtwWriteTransfer(v23, (__int64)v24, &Guid, Irp, v47, v48);
      }
      goto LABEL_85;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_85;
    }
    v26 = &EventPnpRequestComplete;
LABEL_84:
    LODWORD(v47) = Irp->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v23, v26, &Guid, Irp, v47);
    goto LABEL_85;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_85;
  }
  ProviderId = v24->Parameters.WMI.ProviderId;
  v28 = 0;
  v29 = 0;
  v53 = 0;
  v30 = 0LL;
  v52 = 0;
  v31 = 0;
  v32 = 0;
  v33 = *(unsigned __int8 *)(ProviderId + 2);
  v34 = 0;
  v35 = 0;
  if ( (_BYTE)v33 != 40 )
  {
    v28 = *(_BYTE *)(ProviderId + 72);
    v30 = *(_BYTE **)(ProviderId + 32);
    v31 = *(_BYTE *)(ProviderId + 11);
    v29 = *(_BYTE *)(ProviderId + 4);
    goto LABEL_59;
  }
  v33 = *(_DWORD *)(ProviderId + 20);
  v36 = 0LL;
  v54 = 0;
  if ( v33 )
  {
    goto LABEL_85;
  }
  v37 = *(_DWORD *)(ProviderId + 56);
  v23 = 0LL;
  v56 = 0;
  v57 = v37;
  if ( !v37 )
  {
    goto LABEL_56;
  }
  v38 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v39 = *v38;
    if ( (unsigned int)v39 >= 0x80 )
    {
      v40 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v39 < (unsigned int)v40 )
      {
        break;
      }
    }
LABEL_49:
    v23 = (unsigned int)(v23 + 1);
    ++v38;
    v56 = v23;
    if ( (unsigned int)v23 >= v37 )
    {
      goto LABEL_55;
    }
  }
  if ( *(_DWORD *)(v39 + ProviderId) != 64 )
  {
    v23 = (unsigned int)(*(_DWORD *)(v39 + ProviderId) - 65);
    if ( *(_DWORD *)(v39 + ProviderId) == 65 )
    {
      v23 = v39 + 56;
      if ( v39 + 56 <= v40 )
      {
        v54 = 1;
        if ( *(_BYTE *)(v39 + ProviderId + 10) )
        {
          v36 = (char *)(v39 + ProviderId + 24);
        }
        v29 = *(_BYTE *)(v39 + ProviderId + 8);
        v30 = *(_BYTE **)(v39 + ProviderId + 16);
        v31 = *(_BYTE *)(v39 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v39 + ProviderId) == 66 )
    {
      v23 = v39 + 40;
      if ( v39 + 40 <= v40 )
      {
        if ( *(_DWORD *)(v39 + ProviderId + 12) )
        {
          v36 = (char *)(v39 + ProviderId + 32);
        }
        v30 = *(_BYTE **)(v39 + ProviderId + 24);
        goto LABEL_54;
      }
    }
    goto LABEL_47;
  }
  v23 = v39 + 40;
  if ( v39 + 40 > v40 )
  {
LABEL_47:
    if ( v54 )
    {
      goto LABEL_55;
    }
    LODWORD(v23) = v56;
    v37 = v57;
    goto LABEL_49;
  }
  if ( *(_BYTE *)(v39 + ProviderId + 10) )
  {
    v36 = (char *)(v39 + ProviderId + 24);
  }
  v30 = *(_BYTE **)(v39 + ProviderId + 16);
LABEL_54:
  v31 = *(_BYTE *)(v39 + ProviderId + 9);
  v29 = *(_BYTE *)(v39 + ProviderId + 8);
LABEL_55:
  v33 = 0;
  v34 = 0;
  v35 = 0;
LABEL_56:
  if ( !v36 )
  {
LABEL_59:
    v41 = v14;
    if ( !v33 )
    {
      goto LABEL_60;
    }
    goto LABEL_85;
  }
  v28 = *v36;
  v41 = v14;
LABEL_60:
  if ( ((v28 - 8) & 0x5D) == 0 )
  {
    v42 = *(_BYTE *)(ProviderId + 3);
    if ( v42 == 1 || !v30 || !v31 )
    {
      goto LABEL_80;
    }
    LOBYTE(ProviderId) = 0;
    v23 = (unsigned __int64)&v30[v31];
    v43 = v30 + 8;
    if ( (unsigned __int8)((*v30 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v43 <= v23 )
      {
        LOBYTE(ProviderId) = 1;
        v34 = v30[2];
        v32 = v30[1] & 0xF;
        v35 = v30[3];
      }
    }
    else
    {
      if ( (unsigned __int64)v43 <= v23 )
      {
        v32 = v30[2] & 0xF;
        v44 = v31;
        if ( (unsigned int)(unsigned __int8)v30[7] + 8 <= v31 )
        {
          v44 = (unsigned __int8)v30[7] + 8;
        }
        v23 = (unsigned __int64)(v30 + 13);
        ProviderId = (unsigned __int64)&v30[v44];
        if ( (unsigned __int64)(v30 + 13) > ProviderId )
        {
          v53 = 0;
        }
        else
        {
          v53 = v30[12];
        }
        if ( (unsigned __int64)(v30 + 14) > ProviderId )
        {
          v52 = 0;
        }
        else
        {
          v52 = *(_BYTE *)v23;
        }
        LOBYTE(ProviderId) = 1;
      }
      v35 = v52;
      v34 = v53;
    }
    if ( (_BYTE)ProviderId )
    {
      LOBYTE(v6) = v34;
      v14 = v41;
      v45 = v35;
    }
    else
    {
LABEL_80:
      v32 = 0;
      v45 = 0;
    }
    LOBYTE(v51) = v6;
    LOBYTE(v50) = v32;
    LOBYTE(SourceMdl) = v29;
    LOBYTE(v48) = v42;
    LODWORD(v47) = Irp->IoStatus.Status;
    McTemplateK0pduuuuup_EtwWriteTransfer(v23, ProviderId, &Guid, Irp, v47, v48, SourceMdl, v50, v51, v45, Irp);
  }
LABEL_85:
  IofCompleteRequest(Irp, 0);
  return v14;
}
