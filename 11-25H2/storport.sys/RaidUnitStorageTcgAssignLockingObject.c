/*
 * XREFs of RaidUnitStorageTcgAssignLockingObject
 * Callers:
 *     RaUnitDeviceControlIrp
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

__int64 __fastcall RaidUnitStorageTcgAssignLockingObject(__int64 a1, PIRP Irp)
{
  int v2; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  char v6; // r13
  _IRP *MasterIrp; // rbx
  char v8; // r12
  unsigned int Options; // ecx
  unsigned int Flink; // eax
  unsigned int v11; // eax
  int TcgProperties; // esi
  _IRP *v13; // r12
  int v14; // ecx
  int v15; // eax
  char v16; // r11
  __int64 v17; // r9
  const wchar_t *v18; // rax
  __int64 v19; // r8
  int v20; // r9d
  const wchar_t *v21; // rbx
  bool v22; // zf
  unsigned __int64 v23; // rcx
  _IO_STACK_LOCATION *v24; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v26; // rdx
  __int64 SecurityContext; // rdx
  char v28; // r12
  char v29; // bl
  _BYTE *v30; // r8
  unsigned __int8 v31; // r10
  char v32; // r11
  int v33; // eax
  char v34; // r13
  char *v35; // r15
  unsigned int v36; // r9d
  unsigned int *v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // r13
  int v40; // r15d
  char v41; // r9
  _BYTE *v42; // rax
  unsigned int v43; // eax
  unsigned __int64 v44; // r9
  char v45; // al
  __int64 v47; // [rsp+20h] [rbp-130h]
  NTSTRSAFE_PSTR pszDest; // [rsp+28h] [rbp-128h]
  __int64 v49; // [rsp+30h] [rbp-120h]
  NTSTRSAFE_PSTR v50; // [rsp+38h] [rbp-118h]
  __int64 v51; // [rsp+40h] [rbp-110h]
  __int64 v52; // [rsp+48h] [rbp-108h]
  char v53; // [rsp+D0h] [rbp-80h]
  char v54; // [rsp+D1h] [rbp-7Fh]
  char v55; // [rsp+D2h] [rbp-7Eh]
  __int64 v56; // [rsp+D8h] [rbp-78h]
  int v57; // [rsp+D8h] [rbp-78h]
  _IRP *v58; // [rsp+E0h] [rbp-70h]
  int v59; // [rsp+E0h] [rbp-70h]
  unsigned int v60; // [rsp+E8h] [rbp-68h]
  int MdlAddress; // [rsp+F0h] [rbp-60h]
  __int64 v62; // [rsp+F0h] [rbp-60h]
  int v63; // [rsp+F8h] [rbp-58h]
  __int128 v64; // [rsp+100h] [rbp-50h] BYREF
  GUID Guid; // [rsp+110h] [rbp-40h] BYREF
  char v66[16]; // [rsp+120h] [rbp-30h] BYREF
  __int128 v67; // [rsp+130h] [rbp-20h]

  v2 = 0;
  LOBYTE(MdlAddress) = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v6 = 0;
  LOBYTE(v63) = 0;
  v64 = 0LL;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  LOBYTE(v58) = 0;
  v8 = 0;
  *(_OWORD *)v66 = 0LL;
  v67 = 0LL;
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
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 3u) == 1 )
  {
    TcgProperties = -2147483631;
    goto LABEL_30;
  }
  v6 = 1;
  v13 = Irp->AssociatedIrp.MasterIrp;
  MdlAddress = (int)MasterIrp->MdlAddress;
  v63 = (int)MasterIrp->ThreadListEntry.Flink;
  if ( (MdlAddress & 1) != 0 )
  {
    v56 = *(_QWORD *)&MasterIrp->Flags;
    v58 = MasterIrp->AssociatedIrp.MasterIrp;
  }
  else
  {
    LODWORD(v56) = MasterIrp->Flags;
    LOBYTE(v58) = 0;
  }
  TcgProperties = RaidGetTcgProperties(a1, v66);
  if ( TcgProperties >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 3592) + 53LL) )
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
                v66);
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
                v66);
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
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
  if ( TcgProperties >= 0 )
  {
    goto LABEL_35;
  }
  v8 = v56;
LABEL_30:
  Irp->IoStatus.Information = 0LL;
  if ( v6 )
  {
    v57 = *(_DWORD *)(a1 + 104);
    RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&v64);
    v17 = *(_QWORD *)(a1 + 24);
    if ( (byte_140176517 & 2) != 0 )
    {
      v18 = *(const wchar_t **)(v17 + 5080);
      v19 = v17 + 5064;
      v20 = *(_DWORD *)(v17 + 56);
      v21 = (const wchar_t *)&unk_1401552C8;
      if ( v18 )
      {
        v21 = v18;
      }
      McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
        a1 + 177,
        a1 + 168,
        v19,
        v20,
        v16,
        SBYTE1(v57),
        SBYTE2(v57),
        a1 + 2104,
        v19,
        *((const wchar_t **)&v64 + 1),
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        v21,
        "TcgAssignLockingObject",
        v66,
        TcgProperties,
        MdlAddress,
        v63,
        v8,
        (char)v58,
        0);
    }
  }
LABEL_35:
  v22 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = TcgProperties;
  if ( v22 )
  {
    goto LABEL_104;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v24 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v24->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_104;
    }
    LODWORD(v47) = Irp->IoStatus.Status;
    v26 = &EventNonReadWriteRequestComplete;
    goto LABEL_103;
  }
  if ( v24->MajorFunction != 15 )
  {
    if ( v24->MajorFunction != 27 )
    {
      goto LABEL_104;
    }
    if ( v24->MinorFunction == 7 && !v24->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        LODWORD(pszDest) = Irp->IoStatus.Status;
        LODWORD(v47) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v23, (__int64)v24, &Guid, Irp, v47, pszDest);
      }
      goto LABEL_104;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_104;
    }
    v26 = &EventPnpRequestComplete;
    LODWORD(v47) = Irp->IoStatus.Status;
LABEL_103:
    McTemplateK0pd_EtwWriteTransfer(v23, v26, &Guid, Irp, v47);
    goto LABEL_104;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_104;
  }
  SecurityContext = (__int64)v24->Parameters.Create.SecurityContext;
  v28 = 0;
  v29 = 0;
  v54 = 0;
  v30 = 0LL;
  v53 = 0;
  v31 = 0;
  v32 = 0;
  v33 = *(unsigned __int8 *)(SecurityContext + 2);
  v34 = 0;
  if ( (_BYTE)v33 != 40 )
  {
    v28 = *(_BYTE *)(SecurityContext + 72);
    v30 = *(_BYTE **)(SecurityContext + 32);
    v31 = *(_BYTE *)(SecurityContext + 11);
    v29 = *(_BYTE *)(SecurityContext + 4);
    goto LABEL_78;
  }
  v33 = *(_DWORD *)(SecurityContext + 20);
  v35 = 0LL;
  v55 = 0;
  if ( v33 )
  {
    goto LABEL_104;
  }
  v36 = *(_DWORD *)(SecurityContext + 56);
  v23 = 0LL;
  v59 = 0;
  v60 = v36;
  if ( !v36 )
  {
    goto LABEL_75;
  }
  v37 = (unsigned int *)(SecurityContext + 120);
  v62 = SecurityContext + 120;
  while ( 1 )
  {
    v38 = *v37;
    if ( (unsigned int)v38 >= 0x80 )
    {
      v39 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v38 < (unsigned int)v39 )
      {
        break;
      }
    }
LABEL_68:
    v23 = (unsigned int)(v23 + 1);
    v37 = (unsigned int *)(v62 + 4);
    v59 = v23;
    v62 += 4LL;
    if ( (unsigned int)v23 >= v36 )
    {
      goto LABEL_74;
    }
  }
  if ( *(_DWORD *)(v38 + SecurityContext) != 64 )
  {
    v23 = (unsigned int)(*(_DWORD *)(v38 + SecurityContext) - 65);
    if ( *(_DWORD *)(v38 + SecurityContext) == 65 )
    {
      v23 = v38 + 56;
      if ( v38 + 56 <= v39 )
      {
        v55 = 1;
        if ( *(_BYTE *)(v38 + SecurityContext + 10) )
        {
          v35 = (char *)(v38 + SecurityContext + 24);
        }
        v29 = *(_BYTE *)(v38 + SecurityContext + 8);
        v30 = *(_BYTE **)(v38 + SecurityContext + 16);
        v31 = *(_BYTE *)(v38 + SecurityContext + 9);
      }
    }
    else if ( *(_DWORD *)(v38 + SecurityContext) == 66 )
    {
      v23 = v38 + 40;
      if ( v38 + 40 <= v39 )
      {
        if ( *(_DWORD *)(v38 + SecurityContext + 12) )
        {
          v35 = (char *)(v38 + SecurityContext + 32);
        }
        v30 = *(_BYTE **)(v38 + SecurityContext + 24);
        goto LABEL_73;
      }
    }
    goto LABEL_66;
  }
  v23 = v38 + 40;
  if ( v38 + 40 > v39 )
  {
LABEL_66:
    if ( v55 )
    {
      goto LABEL_74;
    }
    LODWORD(v23) = v59;
    v36 = v60;
    goto LABEL_68;
  }
  if ( *(_BYTE *)(v38 + SecurityContext + 10) )
  {
    v35 = (char *)(v38 + SecurityContext + 24);
  }
  v30 = *(_BYTE **)(v38 + SecurityContext + 16);
LABEL_73:
  v31 = *(_BYTE *)(v38 + SecurityContext + 9);
  v29 = *(_BYTE *)(v38 + SecurityContext + 8);
LABEL_74:
  v33 = 0;
  v34 = 0;
LABEL_75:
  if ( !v35 )
  {
LABEL_78:
    v40 = TcgProperties;
    if ( !v33 )
    {
      goto LABEL_79;
    }
    goto LABEL_104;
  }
  v28 = *v35;
  v40 = TcgProperties;
LABEL_79:
  if ( ((v28 - 8) & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v30 || !v31 )
    {
      goto LABEL_99;
    }
    v41 = 0;
    v23 = (unsigned __int64)&v30[v31];
    v42 = v30 + 8;
    if ( (unsigned __int8)((*v30 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v42 <= v23 )
      {
        v41 = 1;
        v32 = v30[1] & 0xF;
        v34 = v30[3];
        v54 = v30[2];
      }
    }
    else
    {
      if ( (unsigned __int64)v42 <= v23 )
      {
        v32 = v30[2] & 0xF;
        v43 = v31;
        if ( (unsigned int)(unsigned __int8)v30[7] + 8 <= v31 )
        {
          v43 = (unsigned __int8)v30[7] + 8;
        }
        v23 = (unsigned __int64)(v30 + 13);
        v44 = (unsigned __int64)&v30[v43];
        if ( (unsigned __int64)(v30 + 13) > v44 )
        {
          v54 = 0;
        }
        else
        {
          v54 = v30[12];
        }
        if ( (unsigned __int64)(v30 + 14) > v44 )
        {
          v53 = 0;
        }
        else
        {
          v53 = *(_BYTE *)v23;
        }
        v41 = 1;
      }
      v34 = v53;
    }
    if ( v41 )
    {
      LOBYTE(v2) = v54;
      TcgProperties = v40;
      v45 = v34;
    }
    else
    {
LABEL_99:
      v32 = 0;
      v45 = 0;
    }
    LOBYTE(v52) = v45;
    LOBYTE(v51) = v2;
    LOBYTE(v50) = v32;
    LOBYTE(v49) = v29;
    LOBYTE(pszDest) = *(_BYTE *)(SecurityContext + 3);
    LODWORD(v47) = Irp->IoStatus.Status;
    McTemplateK0pduuuuup_EtwWriteTransfer(v23, SecurityContext, &Guid, Irp, v47, pszDest, v49, v50, v51, v52, Irp);
  }
LABEL_104:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)TcgProperties;
}
