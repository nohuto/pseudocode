/*
 * XREFs of NvmeNamespacePersistentReserveOutIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceReservationAcquire
 *     NvmeNamespaceReservationRegister
 *     NvmeNamespaceReservationRegisterAndMove
 *     NvmeNamespaceReservationRelease
 */

__int64 __fastcall NvmeNamespacePersistentReserveOutIoctl(__int64 a1, PIRP a2)
{
  _IRP *MasterIrp; // r9
  int v3; // ebx
  char v6; // cl
  char v7; // r8
  unsigned int v8; // edi
  bool v9; // zf
  unsigned __int64 v10; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  unsigned __int8 v13; // al
  int v14; // ecx
  unsigned int Options; // eax
  _BYTE *v16; // rdx
  unsigned int v17; // eax
  char v18; // r8
  unsigned __int8 v19; // r9
  unsigned __int8 v20; // r9
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 SecurityContext; // rdx
  char v23; // r15
  _BYTE *v24; // r8
  unsigned __int8 v25; // r10
  char v26; // r11
  char v27; // r13
  char v28; // r12
  char *v29; // r14
  unsigned int v30; // r9d
  unsigned int *v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rbp
  char v34; // cl
  char v35; // r9
  _BYTE *v36; // rax
  unsigned int v37; // eax
  unsigned __int64 v38; // r9
  char v39; // al
  char v41; // [rsp+60h] [rbp-68h]
  int v42; // [rsp+68h] [rbp-60h]
  __int64 v43; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v3 = 0;
  switch ( BYTE1(MasterIrp->MdlAddress) & 0xF )
  {
    case 1:
      v7 = 1;
      break;
    case 3:
      v7 = 2;
      break;
    case 5:
      v7 = 3;
      break;
    case 6:
      v7 = 4;
      break;
    case 7:
      v7 = 5;
      break;
    case 8:
      v7 = 6;
      break;
    default:
      v6 = (__int64)MasterIrp->MdlAddress & 0x1F;
      if ( ((v6 - 1) & 0xFC) == 0 && v6 != 3 )
      {
        goto LABEL_10;
      }
      v7 = 0;
      if ( v6 == 5 )
      {
        goto LABEL_10;
      }
      break;
  }
  if ( (BYTE1(MasterIrp->MdlAddress) & 0xF0) != 0 )
  {
    v13 = (__int64)MasterIrp->MdlAddress & 0x1F;
    if ( v13 > 7u )
    {
      goto LABEL_10;
    }
    v14 = 201;
    if ( !_bittest(&v14, v13) )
    {
      goto LABEL_10;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 592LL) + 520LL) & 0x20) == 0
    || !*(_BYTE *)(*(_QWORD *)(a1 + 176) + 31LL) )
  {
    v8 = -1073741808;
    goto LABEL_11;
  }
  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x24
    || *(_DWORD *)(&MasterIrp->Size + 1) < Options
    || (v16 = (char *)&MasterIrp->MdlAddress + 2, (BYTE6(MasterIrp->AssociatedIrp.SystemBuffer) & 8) != 0) )
  {
LABEL_10:
    v8 = -1073741811;
    goto LABEL_11;
  }
  switch ( (__int64)MasterIrp->MdlAddress & 0x1F )
  {
    case 0LL:
      v18 = 0;
      goto LABEL_54;
    case 1LL:
      v19 = 0;
      goto LABEL_52;
    case 2LL:
      v20 = 0;
      goto LABEL_50;
    case 3LL:
      v20 = 1;
LABEL_50:
      v17 = NvmeNamespaceReservationRelease(a1, v16, v7, v20);
      goto LABEL_55;
    case 4LL:
      v19 = 1;
      goto LABEL_52;
    case 5LL:
      v19 = 2;
LABEL_52:
      v17 = NvmeNamespaceReservationAcquire(a1, v16, v7, v19);
      goto LABEL_55;
    case 6LL:
      v18 = 1;
LABEL_54:
      v17 = NvmeNamespaceReservationRegister(a1, v16, v18);
      goto LABEL_55;
  }
  if ( ((__int64)MasterIrp->MdlAddress & 0x1F) != 7 )
  {
    goto LABEL_10;
  }
  v17 = NvmeNamespaceReservationRegisterAndMove(a1, v16);
LABEL_55:
  v8 = v17;
LABEL_11:
  v9 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v8;
  if ( v9 )
  {
    goto LABEL_110;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_110;
    }
    v21 = &EventNonReadWriteRequestComplete;
    goto LABEL_109;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_110;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, (__int64)CurrentStackLocation, &Guid, a2, v3, a2->IoStatus.Status);
      }
      goto LABEL_110;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_110;
    }
    v21 = &EventPnpRequestComplete;
LABEL_109:
    McTemplateK0pd_EtwWriteTransfer(v10, v21, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_110;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_110;
  }
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v34 = *(_BYTE *)(SecurityContext + 72);
    v24 = *(_BYTE **)(SecurityContext + 32);
    v25 = *(_BYTE *)(SecurityContext + 11);
    v23 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_110;
    }
LABEL_88:
    LOBYTE(v10) = v34 - 8;
    if ( (v10 & 0x5D) != 0 )
    {
      goto LABEL_110;
    }
    if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v24 || !v25 )
    {
      goto LABEL_105;
    }
    v35 = 0;
    v10 = (unsigned __int64)&v24[v25];
    v36 = v24 + 8;
    if ( (unsigned __int8)((*v24 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v36 > v10 )
      {
        goto LABEL_103;
      }
      v27 = v24[2];
      v26 = v24[1] & 0xF;
      v28 = v24[3];
    }
    else
    {
      if ( (unsigned __int64)v36 > v10 )
      {
        goto LABEL_103;
      }
      v26 = v24[2] & 0xF;
      v37 = v25;
      if ( (unsigned int)(unsigned __int8)v24[7] + 8 <= v25 )
      {
        v37 = (unsigned __int8)v24[7] + 8;
      }
      v10 = (unsigned __int64)(v24 + 13);
      v38 = (unsigned __int64)&v24[v37];
      if ( (unsigned __int64)(v24 + 13) <= v38 )
      {
        v27 = v24[12];
      }
      if ( (unsigned __int64)(v24 + 14) <= v38 )
      {
        v28 = *(_BYTE *)v10;
      }
    }
    v35 = 1;
LABEL_103:
    if ( v35 )
    {
      LOBYTE(v3) = v27;
      v39 = v28;
LABEL_106:
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v10,
        SecurityContext,
        &Guid,
        a2,
        a2->IoStatus.Status,
        *(_BYTE *)(SecurityContext + 3),
        v23,
        v26,
        v3,
        v39,
        a2);
      goto LABEL_110;
    }
LABEL_105:
    v26 = 0;
    v39 = 0;
    goto LABEL_106;
  }
  v29 = 0LL;
  v41 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_110;
  }
  v10 = 0LL;
  v42 = 0;
  if ( !*(_DWORD *)(SecurityContext + 56) )
  {
    goto LABEL_85;
  }
  v30 = *(_DWORD *)(SecurityContext + 56);
  v31 = (unsigned int *)(SecurityContext + 120);
  v43 = SecurityContext + 120;
  while ( 1 )
  {
    v32 = *v31;
    if ( (unsigned int)v32 >= 0x80 )
    {
      v33 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v32 < (unsigned int)v33 )
      {
        break;
      }
    }
LABEL_79:
    v10 = (unsigned int)(v10 + 1);
    v31 = (unsigned int *)(v43 + 4);
    v42 = v10;
    v43 += 4LL;
    if ( (unsigned int)v10 >= v30 )
    {
      goto LABEL_85;
    }
  }
  if ( *(_DWORD *)(v32 + SecurityContext) != 64 )
  {
    v10 = (unsigned int)(*(_DWORD *)(v32 + SecurityContext) - 65);
    if ( *(_DWORD *)(v32 + SecurityContext) == 65 )
    {
      v10 = v32 + 56;
      if ( v32 + 56 <= v33 )
      {
        v41 = 1;
        if ( *(_BYTE *)(v32 + SecurityContext + 10) )
        {
          v29 = (char *)(v32 + SecurityContext + 24);
        }
        v23 = *(_BYTE *)(v32 + SecurityContext + 8);
        v24 = *(_BYTE **)(v32 + SecurityContext + 16);
        v25 = *(_BYTE *)(v32 + SecurityContext + 9);
      }
    }
    else if ( *(_DWORD *)(v32 + SecurityContext) == 66 )
    {
      v10 = v32 + 40;
      if ( v32 + 40 <= v33 )
      {
        if ( *(_DWORD *)(v32 + SecurityContext + 12) )
        {
          v29 = (char *)(v32 + SecurityContext + 32);
        }
        v24 = *(_BYTE **)(v32 + SecurityContext + 24);
        goto LABEL_84;
      }
    }
    goto LABEL_77;
  }
  v10 = v32 + 40;
  if ( v32 + 40 > v33 )
  {
LABEL_77:
    if ( v41 )
    {
      goto LABEL_85;
    }
    LODWORD(v10) = v42;
    v30 = *(_DWORD *)(SecurityContext + 56);
    goto LABEL_79;
  }
  if ( *(_BYTE *)(v32 + SecurityContext + 10) )
  {
    v29 = (char *)(v32 + SecurityContext + 24);
  }
  v24 = *(_BYTE **)(v32 + SecurityContext + 16);
LABEL_84:
  v25 = *(_BYTE *)(v32 + SecurityContext + 9);
  v23 = *(_BYTE *)(v32 + SecurityContext + 8);
LABEL_85:
  if ( v29 )
  {
    v34 = *v29;
    goto LABEL_88;
  }
LABEL_110:
  IofCompleteRequest(a2, 0);
  return v8;
}
