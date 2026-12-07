/*
 * XREFs of RaidAdapterStorageTcgAssignLockingObject
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidAdapterStorageTcgAssignLockingObject(__int64 a1, PIRP Irp)
{
  int v2; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  char v6; // r8
  _IRP *MasterIrp; // r15
  char v8; // r12
  unsigned int Options; // ecx
  unsigned int Flink; // eax
  unsigned int v11; // eax
  int TcgProperties; // esi
  _IRP *v13; // r12
  int v14; // ecx
  int v15; // eax
  __int64 v16; // r8
  char v17; // r11
  const wchar_t *v18; // rcx
  bool v19; // zf
  unsigned __int64 v20; // rcx
  _IO_STACK_LOCATION *v21; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 SecurityContext; // rdx
  char v25; // r12
  char v26; // bl
  _BYTE *v27; // r8
  unsigned __int8 v28; // r10
  char v29; // r11
  int v30; // eax
  char v31; // r13
  char *v32; // r15
  unsigned int v33; // r9d
  unsigned int *v34; // rax
  __int64 v35; // rax
  unsigned __int64 v36; // r13
  int v37; // r15d
  char v38; // r9
  _BYTE *v39; // rax
  unsigned int v40; // eax
  unsigned __int64 v41; // r9
  char v42; // al
  __int64 v44; // [rsp+20h] [rbp-130h]
  NTSTRSAFE_PSTR pszDest; // [rsp+28h] [rbp-128h]
  __int64 v46; // [rsp+30h] [rbp-120h]
  NTSTRSAFE_PSTR v47; // [rsp+38h] [rbp-118h]
  __int64 v48; // [rsp+40h] [rbp-110h]
  __int64 v49; // [rsp+48h] [rbp-108h]
  char v50; // [rsp+D0h] [rbp-80h]
  char v51; // [rsp+D1h] [rbp-7Fh]
  char v52; // [rsp+D2h] [rbp-7Eh]
  int v53; // [rsp+D8h] [rbp-78h]
  unsigned int v54; // [rsp+E0h] [rbp-70h]
  int MdlAddress; // [rsp+E8h] [rbp-68h]
  __int64 v56; // [rsp+E8h] [rbp-68h]
  _IRP *v57; // [rsp+F0h] [rbp-60h]
  int v58; // [rsp+F8h] [rbp-58h]
  __int128 v59; // [rsp+100h] [rbp-50h] BYREF
  GUID Guid; // [rsp+110h] [rbp-40h] BYREF
  __int128 v61; // [rsp+120h] [rbp-30h] BYREF
  char v62[16]; // [rsp+130h] [rbp-20h] BYREF
  __int128 v63; // [rsp+140h] [rbp-10h]

  v2 = 0;
  LOBYTE(MdlAddress) = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v61 = 0LL;
  v6 = 0;
  LOBYTE(v58) = 0;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v8 = 0;
  v59 = 0LL;
  *(_OWORD *)v62 = 0LL;
  v63 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_29;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x28 )
  {
    goto LABEL_29;
  }
  if ( MasterIrp->Type != 1 )
  {
    goto LABEL_29;
  }
  Flink = (unsigned int)MasterIrp->ThreadListEntry.Flink;
  if ( Flink > 0x20 )
  {
    goto LABEL_29;
  }
  v11 = Flink + 36;
  if ( v11 < 0x28 )
  {
    v11 = 40;
  }
  if ( *(_DWORD *)(&MasterIrp->Size + 1) != v11 || Options < v11 || ((__int64)MasterIrp->MdlAddress & 6) == 2 )
  {
LABEL_29:
    TcgProperties = -1073741811;
    goto LABEL_30;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x40 )
  {
    TcgProperties = -1073741789;
    goto LABEL_30;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
  {
    TcgProperties = -2147483631;
    goto LABEL_30;
  }
  v13 = Irp->AssociatedIrp.MasterIrp;
  MdlAddress = (int)MasterIrp->MdlAddress;
  v58 = (int)MasterIrp->ThreadListEntry.Flink;
  if ( (MdlAddress & 1) != 0 )
  {
    v57 = MasterIrp->AssociatedIrp.MasterIrp;
  }
  else
  {
    LOBYTE(v57) = 0;
  }
  TcgProperties = RaidGetTcgProperties(a1, v62);
  if ( TcgProperties >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 6064) + 53LL) )
    {
      v14 = (int)MasterIrp->MdlAddress;
      if ( (v14 & 1) != 0 )
      {
        v15 = RaidAssignTcgRangeLockingObject(
                a1,
                *(_QWORD *)&MasterIrp->Flags,
                (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                ((__int64)MasterIrp->MdlAddress & 4) != 0,
                (unsigned int)MasterIrp->ThreadListEntry.Flink,
                (char *)&MasterIrp->ThreadListEntry.Flink + 4,
                v13,
                v62);
      }
      else
      {
        if ( (v14 & 2) == 0 )
        {
          TcgProperties = -1073741811;
          goto LABEL_27;
        }
        v15 = RaidAssignTcgNamespaceLockingObject(
                a1,
                MasterIrp->Flags,
                (unsigned int)MasterIrp->ThreadListEntry.Flink,
                (char *)&MasterIrp->ThreadListEntry.Flink + 4,
                v13,
                v62);
      }
      TcgProperties = v15;
      if ( v15 >= 0 )
      {
        Irp->IoStatus.Information = 64LL;
      }
      goto LABEL_27;
    }
    TcgProperties = -1073741637;
  }
LABEL_27:
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 128), 0);
  if ( TcgProperties >= 0 )
  {
    goto LABEL_35;
  }
  v8 = (char)v57;
  v6 = 1;
LABEL_30:
  Irp->IoStatus.Information = 0LL;
  if ( v6 )
  {
    RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&v59);
    if ( (byte_140176527 & 2) != 0 )
    {
      v18 = (const wchar_t *)&unk_1401552E8;
      if ( *(_QWORD *)(a1 + 5080) )
      {
        v18 = *(const wchar_t **)(a1 + 5080);
      }
      McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
        (__int64)v18,
        a1 + 5064,
        v16,
        *(_DWORD *)(a1 + 56),
        RaidNullAddress,
        SBYTE1(RaidNullAddress),
        SBYTE2(RaidNullAddress),
        (__int64)&v61,
        a1 + 5064,
        *((const wchar_t **)&v59 + 1),
        byte_140155144,
        byte_140155144,
        byte_140155144,
        v18,
        "TcgAssignLockingObject",
        v62,
        TcgProperties,
        MdlAddress,
        v58,
        v17,
        v8,
        0);
    }
  }
LABEL_35:
  v19 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = TcgProperties;
  if ( v19 )
  {
    goto LABEL_104;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v21 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v21->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_104;
    }
    LODWORD(v44) = Irp->IoStatus.Status;
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_103;
  }
  if ( v21->MajorFunction != 15 )
  {
    if ( v21->MajorFunction != 27 )
    {
      goto LABEL_104;
    }
    if ( v21->MinorFunction == 7 && !v21->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        LODWORD(pszDest) = Irp->IoStatus.Status;
        LODWORD(v44) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v20, (__int64)v21, &Guid, Irp, v44, pszDest);
      }
      goto LABEL_104;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_104;
    }
    v23 = &EventPnpRequestComplete;
    LODWORD(v44) = Irp->IoStatus.Status;
LABEL_103:
    McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, Irp, v44);
    goto LABEL_104;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_104;
  }
  SecurityContext = (__int64)v21->Parameters.Create.SecurityContext;
  v25 = 0;
  v26 = 0;
  v51 = 0;
  v27 = 0LL;
  v50 = 0;
  v28 = 0;
  v29 = 0;
  v30 = *(unsigned __int8 *)(SecurityContext + 2);
  v31 = 0;
  if ( (_BYTE)v30 != 40 )
  {
    v25 = *(_BYTE *)(SecurityContext + 72);
    v27 = *(_BYTE **)(SecurityContext + 32);
    v28 = *(_BYTE *)(SecurityContext + 11);
    v26 = *(_BYTE *)(SecurityContext + 4);
    goto LABEL_78;
  }
  v30 = *(_DWORD *)(SecurityContext + 20);
  v32 = 0LL;
  v52 = 0;
  if ( v30 )
  {
    goto LABEL_104;
  }
  v33 = *(_DWORD *)(SecurityContext + 56);
  v20 = 0LL;
  v53 = 0;
  v54 = v33;
  if ( !v33 )
  {
    goto LABEL_75;
  }
  v34 = (unsigned int *)(SecurityContext + 120);
  v56 = SecurityContext + 120;
  while ( 1 )
  {
    v35 = *v34;
    if ( (unsigned int)v35 >= 0x80 )
    {
      v36 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v35 < (unsigned int)v36 )
      {
        break;
      }
    }
LABEL_68:
    v20 = (unsigned int)(v20 + 1);
    v34 = (unsigned int *)(v56 + 4);
    v53 = v20;
    v56 += 4LL;
    if ( (unsigned int)v20 >= v33 )
    {
      goto LABEL_74;
    }
  }
  if ( *(_DWORD *)(v35 + SecurityContext) != 64 )
  {
    v20 = (unsigned int)(*(_DWORD *)(v35 + SecurityContext) - 65);
    if ( *(_DWORD *)(v35 + SecurityContext) == 65 )
    {
      v20 = v35 + 56;
      if ( v35 + 56 <= v36 )
      {
        v52 = 1;
        if ( *(_BYTE *)(v35 + SecurityContext + 10) )
        {
          v32 = (char *)(v35 + SecurityContext + 24);
        }
        v26 = *(_BYTE *)(v35 + SecurityContext + 8);
        v27 = *(_BYTE **)(v35 + SecurityContext + 16);
        v28 = *(_BYTE *)(v35 + SecurityContext + 9);
      }
    }
    else if ( *(_DWORD *)(v35 + SecurityContext) == 66 )
    {
      v20 = v35 + 40;
      if ( v35 + 40 <= v36 )
      {
        if ( *(_DWORD *)(v35 + SecurityContext + 12) )
        {
          v32 = (char *)(v35 + SecurityContext + 32);
        }
        v27 = *(_BYTE **)(v35 + SecurityContext + 24);
        goto LABEL_73;
      }
    }
    goto LABEL_66;
  }
  v20 = v35 + 40;
  if ( v35 + 40 > v36 )
  {
LABEL_66:
    if ( v52 )
    {
      goto LABEL_74;
    }
    LODWORD(v20) = v53;
    v33 = v54;
    goto LABEL_68;
  }
  if ( *(_BYTE *)(v35 + SecurityContext + 10) )
  {
    v32 = (char *)(v35 + SecurityContext + 24);
  }
  v27 = *(_BYTE **)(v35 + SecurityContext + 16);
LABEL_73:
  v28 = *(_BYTE *)(v35 + SecurityContext + 9);
  v26 = *(_BYTE *)(v35 + SecurityContext + 8);
LABEL_74:
  v30 = 0;
  v31 = 0;
LABEL_75:
  if ( !v32 )
  {
LABEL_78:
    v37 = TcgProperties;
    if ( !v30 )
    {
      goto LABEL_79;
    }
    goto LABEL_104;
  }
  v25 = *v32;
  v37 = TcgProperties;
LABEL_79:
  if ( ((v25 - 8) & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v27 || !v28 )
    {
      goto LABEL_99;
    }
    v38 = 0;
    v20 = (unsigned __int64)&v27[v28];
    v39 = v27 + 8;
    if ( (unsigned __int8)((*v27 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v39 <= v20 )
      {
        v38 = 1;
        v29 = v27[1] & 0xF;
        v31 = v27[3];
        v51 = v27[2];
      }
    }
    else
    {
      if ( (unsigned __int64)v39 <= v20 )
      {
        v29 = v27[2] & 0xF;
        v40 = v28;
        if ( (unsigned int)(unsigned __int8)v27[7] + 8 <= v28 )
        {
          v40 = (unsigned __int8)v27[7] + 8;
        }
        v20 = (unsigned __int64)(v27 + 13);
        v41 = (unsigned __int64)&v27[v40];
        if ( (unsigned __int64)(v27 + 13) > v41 )
        {
          v51 = 0;
        }
        else
        {
          v51 = v27[12];
        }
        if ( (unsigned __int64)(v27 + 14) > v41 )
        {
          v50 = 0;
        }
        else
        {
          v50 = *(_BYTE *)v20;
        }
        v38 = 1;
      }
      v31 = v50;
    }
    if ( v38 )
    {
      LOBYTE(v2) = v51;
      TcgProperties = v37;
      v42 = v31;
    }
    else
    {
LABEL_99:
      v29 = 0;
      v42 = 0;
    }
    LOBYTE(v49) = v42;
    LOBYTE(v48) = v2;
    LOBYTE(v47) = v29;
    LOBYTE(v46) = v26;
    LOBYTE(pszDest) = *(_BYTE *)(SecurityContext + 3);
    LODWORD(v44) = Irp->IoStatus.Status;
    McTemplateK0pduuuuup_EtwWriteTransfer(v20, SecurityContext, &Guid, Irp, v44, pszDest, v46, v47, v48, v49, Irp);
  }
LABEL_104:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)TcgProperties;
}
