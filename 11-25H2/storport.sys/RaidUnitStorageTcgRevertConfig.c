/*
 * XREFs of RaidUnitStorageTcgRevertConfig
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 *     RaidRevertTcgConfiguration
 */

__int64 __fastcall RaidUnitStorageTcgRevertConfig(__int64 a1, PIRP Irp)
{
  int v2; // r14d
  _IRP *MasterIrp; // rdx
  _IRP *v6; // rbx
  char v7; // si
  unsigned int Options; // ecx
  unsigned int MdlAddress_high; // eax
  unsigned int v10; // eax
  int TcgProperties; // r12d
  char v12; // r11
  __int64 v13; // r9
  const wchar_t *v14; // rsi
  bool v15; // zf
  unsigned __int64 v16; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v19; // rdx
  __int64 SecurityContext; // rdx
  char v21; // si
  char v22; // r11
  _BYTE *v23; // r8
  unsigned __int8 v24; // r10
  char v25; // bl
  int v26; // eax
  char v27; // r13
  char *v28; // rdi
  unsigned int v29; // r9d
  unsigned int *v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // r13
  int v33; // edi
  char v34; // r9
  _BYTE *v35; // rax
  unsigned int v36; // eax
  unsigned __int64 v37; // r9
  char v38; // al
  NTSTRSAFE_PSTR pszDest; // [rsp+20h] [rbp-130h]
  __int64 v41; // [rsp+28h] [rbp-128h]
  __int64 v42; // [rsp+30h] [rbp-120h]
  __int64 v43; // [rsp+38h] [rbp-118h]
  __int64 v44; // [rsp+40h] [rbp-110h]
  __int64 v45; // [rsp+48h] [rbp-108h]
  char v46; // [rsp+D0h] [rbp-80h]
  char v47; // [rsp+D1h] [rbp-7Fh]
  char v48; // [rsp+D2h] [rbp-7Eh]
  int v49; // [rsp+D4h] [rbp-7Ch]
  int v50; // [rsp+D8h] [rbp-78h]
  unsigned int v51; // [rsp+DCh] [rbp-74h]
  __int128 v52; // [rsp+E0h] [rbp-70h] BYREF
  GUID Guid; // [rsp+F0h] [rbp-60h] BYREF
  char v54[16]; // [rsp+100h] [rbp-50h] BYREF
  __int128 v55; // [rsp+110h] [rbp-40h]

  v2 = 0;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v6 = 0LL;
  v7 = 0;
  v52 = 0LL;
  *(_OWORD *)v54 = 0LL;
  v55 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_14;
  }
  Options = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x14 )
  {
    goto LABEL_14;
  }
  v6 = MasterIrp;
  if ( MasterIrp->Type != 1 )
  {
    goto LABEL_14;
  }
  MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
  if ( MdlAddress_high > 0x20 )
  {
    goto LABEL_14;
  }
  v10 = MdlAddress_high + 16;
  if ( v10 < 0x14 )
  {
    v10 = 20;
  }
  if ( *(_DWORD *)(&MasterIrp->Size + 1) == v10 && Options >= v10 )
  {
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 3u) == 1 )
    {
      TcgProperties = -2147483631;
    }
    else
    {
      v7 = 1;
      TcgProperties = RaidGetTcgProperties(a1, v54);
      if ( TcgProperties >= 0 )
      {
        TcgProperties = RaidRevertTcgConfiguration(
                          (int *)a1,
                          (__int64)v6->MdlAddress & 1,
                          HIDWORD(v6->MdlAddress),
                          &v6->Flags,
                          v54);
      }
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
    }
  }
  else
  {
LABEL_14:
    TcgProperties = -1073741811;
  }
  Irp->IoStatus.Information = 0LL;
  if ( TcgProperties < 0 )
  {
    if ( v7 )
    {
      v49 = *(_DWORD *)(a1 + 104);
      RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&v52);
      v13 = *(_QWORD *)(a1 + 24);
      if ( (byte_140176517 & 2) != 0 )
      {
        v14 = (const wchar_t *)&unk_1401552C8;
        if ( *(_QWORD *)(v13 + 5080) )
        {
          v14 = *(const wchar_t **)(v13 + 5080);
        }
        McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
          LODWORD(v6->MdlAddress),
          a1 + 242,
          a1 + 177,
          *(_DWORD *)(v13 + 56),
          v12,
          SBYTE1(v49),
          SBYTE2(v49),
          a1 + 2104,
          v13 + 5064,
          *((const wchar_t **)&v52 + 1),
          (const char *)(a1 + 168),
          (const char *)(a1 + 177),
          (const char *)(a1 + 242),
          v14,
          "TcgRevertConfiguration",
          v54,
          TcgProperties,
          (char)v6->MdlAddress,
          HIDWORD(v6->MdlAddress),
          0,
          0,
          0);
      }
    }
  }
  v15 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = TcgProperties;
  if ( v15 )
  {
    goto LABEL_90;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_90;
    }
    v19 = &EventNonReadWriteRequestComplete;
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
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        LODWORD(v41) = Irp->IoStatus.Status;
        LODWORD(pszDest) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v16, (__int64)CurrentStackLocation, &Guid, Irp, pszDest, v41);
      }
      goto LABEL_90;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_90;
    }
    v19 = &EventPnpRequestComplete;
LABEL_89:
    LODWORD(pszDest) = Irp->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v16, v19, &Guid, Irp, pszDest);
    goto LABEL_90;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_90;
  }
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v21 = 0;
  v22 = 0;
  v47 = 0;
  v23 = 0LL;
  v46 = 0;
  v24 = 0;
  v25 = 0;
  v26 = *(unsigned __int8 *)(SecurityContext + 2);
  v27 = 0;
  if ( (_BYTE)v26 != 40 )
  {
    v21 = *(_BYTE *)(SecurityContext + 72);
    v23 = *(_BYTE **)(SecurityContext + 32);
    v24 = *(_BYTE *)(SecurityContext + 11);
    v22 = *(_BYTE *)(SecurityContext + 4);
    goto LABEL_64;
  }
  v26 = *(_DWORD *)(SecurityContext + 20);
  v28 = 0LL;
  v48 = 0;
  if ( v26 )
  {
    goto LABEL_90;
  }
  v29 = *(_DWORD *)(SecurityContext + 56);
  v16 = 0LL;
  v50 = 0;
  v51 = v29;
  if ( !v29 )
  {
    goto LABEL_61;
  }
  v30 = (unsigned int *)(SecurityContext + 120);
  *(_QWORD *)&v52 = SecurityContext + 120;
  while ( 1 )
  {
    v31 = *v30;
    if ( (unsigned int)v31 >= 0x80 )
    {
      v32 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v31 < (unsigned int)v32 )
      {
        break;
      }
    }
LABEL_54:
    v16 = (unsigned int)(v16 + 1);
    v30 = (unsigned int *)(v52 + 4);
    v50 = v16;
    *(_QWORD *)&v52 = v52 + 4;
    if ( (unsigned int)v16 >= v29 )
    {
      goto LABEL_60;
    }
  }
  if ( *(_DWORD *)(v31 + SecurityContext) != 64 )
  {
    v16 = (unsigned int)(*(_DWORD *)(v31 + SecurityContext) - 65);
    if ( *(_DWORD *)(v31 + SecurityContext) == 65 )
    {
      v16 = v31 + 56;
      if ( v31 + 56 <= v32 )
      {
        v48 = 1;
        if ( *(_BYTE *)(v31 + SecurityContext + 10) )
        {
          v28 = (char *)(v31 + SecurityContext + 24);
        }
        v22 = *(_BYTE *)(v31 + SecurityContext + 8);
        v23 = *(_BYTE **)(v31 + SecurityContext + 16);
        v24 = *(_BYTE *)(v31 + SecurityContext + 9);
      }
    }
    else if ( *(_DWORD *)(v31 + SecurityContext) == 66 )
    {
      v16 = v31 + 40;
      if ( v31 + 40 <= v32 )
      {
        if ( *(_DWORD *)(v31 + SecurityContext + 12) )
        {
          v28 = (char *)(v31 + SecurityContext + 32);
        }
        v23 = *(_BYTE **)(v31 + SecurityContext + 24);
        goto LABEL_59;
      }
    }
    goto LABEL_52;
  }
  v16 = v31 + 40;
  if ( v31 + 40 > v32 )
  {
LABEL_52:
    if ( v48 )
    {
      goto LABEL_60;
    }
    LODWORD(v16) = v50;
    v29 = v51;
    goto LABEL_54;
  }
  if ( *(_BYTE *)(v31 + SecurityContext + 10) )
  {
    v28 = (char *)(v31 + SecurityContext + 24);
  }
  v23 = *(_BYTE **)(v31 + SecurityContext + 16);
LABEL_59:
  v24 = *(_BYTE *)(v31 + SecurityContext + 9);
  v22 = *(_BYTE *)(v31 + SecurityContext + 8);
LABEL_60:
  v26 = 0;
  v27 = 0;
LABEL_61:
  if ( !v28 )
  {
LABEL_64:
    v33 = TcgProperties;
    if ( !v26 )
    {
      goto LABEL_65;
    }
    goto LABEL_90;
  }
  v21 = *v28;
  v33 = TcgProperties;
LABEL_65:
  if ( ((v21 - 8) & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v23 || !v24 )
    {
      goto LABEL_85;
    }
    v34 = 0;
    v16 = (unsigned __int64)&v23[v24];
    v35 = v23 + 8;
    if ( (unsigned __int8)((*v23 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v35 <= v16 )
      {
        v34 = 1;
        v25 = v23[1] & 0xF;
        v27 = v23[3];
        v47 = v23[2];
      }
    }
    else
    {
      if ( (unsigned __int64)v35 <= v16 )
      {
        v25 = v23[2] & 0xF;
        v36 = v24;
        if ( (unsigned int)(unsigned __int8)v23[7] + 8 <= v24 )
        {
          v36 = (unsigned __int8)v23[7] + 8;
        }
        v16 = (unsigned __int64)(v23 + 13);
        v37 = (unsigned __int64)&v23[v36];
        if ( (unsigned __int64)(v23 + 13) > v37 )
        {
          v47 = 0;
        }
        else
        {
          v47 = v23[12];
        }
        if ( (unsigned __int64)(v23 + 14) > v37 )
        {
          v46 = 0;
        }
        else
        {
          v46 = *(_BYTE *)v16;
        }
        v34 = 1;
      }
      v27 = v46;
    }
    if ( v34 )
    {
      LOBYTE(v2) = v47;
      TcgProperties = v33;
      v38 = v27;
    }
    else
    {
LABEL_85:
      v25 = 0;
      v38 = 0;
    }
    LOBYTE(v45) = v38;
    LOBYTE(v44) = v2;
    LOBYTE(v43) = v25;
    LOBYTE(v42) = v22;
    LOBYTE(v41) = *(_BYTE *)(SecurityContext + 3);
    LODWORD(pszDest) = Irp->IoStatus.Status;
    McTemplateK0pduuuuup_EtwWriteTransfer(v16, SecurityContext, &Guid, Irp, pszDest, v41, v42, v43, v44, v45, Irp);
  }
LABEL_90:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)TcgProperties;
}
