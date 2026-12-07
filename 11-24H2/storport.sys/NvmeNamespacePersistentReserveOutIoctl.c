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

__int64 __fastcall NvmeNamespacePersistentReserveOutIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  int v3; // ebx
  char v6; // cl
  char v7; // r8
  unsigned int v8; // edi
  bool v9; // zf
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  int *v12; // rax
  unsigned __int8 v13; // al
  int v14; // ecx
  unsigned int v15; // eax
  _BYTE *v16; // rdx
  unsigned int v17; // eax
  char v18; // r8
  unsigned __int8 v19; // r9
  unsigned __int8 v20; // r9
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 v22; // rdx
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

  v2 = *(_QWORD *)(a2 + 24);
  v3 = 0;
  switch ( *(_BYTE *)(v2 + 9) & 0xF )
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
      v6 = *(_BYTE *)(v2 + 8) & 0x1F;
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
  if ( (*(_BYTE *)(v2 + 9) & 0xF0) != 0 )
  {
    v13 = *(_BYTE *)(v2 + 8) & 0x1F;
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
  v15 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( v15 < 0x24 || *(_DWORD *)(v2 + 4) < v15 || (v16 = (_BYTE *)(v2 + 10), (*(_BYTE *)(v2 + 30) & 8) != 0) )
  {
LABEL_10:
    v8 = -1073741811;
    goto LABEL_11;
  }
  switch ( *(_BYTE *)(v2 + 8) & 0x1F )
  {
    case 0:
      v18 = 0;
      goto LABEL_54;
    case 1:
      v19 = 0;
      goto LABEL_52;
    case 2:
      v20 = 0;
      goto LABEL_50;
    case 3:
      v20 = 1;
LABEL_50:
      v17 = NvmeNamespaceReservationRelease(a1, v16, v7, v20);
      goto LABEL_55;
    case 4:
      v19 = 1;
      goto LABEL_52;
    case 5:
      v19 = 2;
LABEL_52:
      v17 = NvmeNamespaceReservationAcquire(a1, v16, v7, v19);
      goto LABEL_55;
    case 6:
      v18 = 1;
LABEL_54:
      v17 = NvmeNamespaceReservationRegister(a1, v16, v18);
      goto LABEL_55;
  }
  if ( (*(_BYTE *)(v2 + 8) & 0x1F) != 7 )
  {
    goto LABEL_10;
  }
  v17 = NvmeNamespaceReservationRegisterAndMove(a1, v16);
LABEL_55:
  v8 = v17;
LABEL_11:
  v9 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v9 )
  {
    goto LABEL_110;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v11 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v11 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_110;
    }
    v21 = &EventNonReadWriteRequestComplete;
    goto LABEL_109;
  }
  if ( *(_BYTE *)v11 != 15 )
  {
    if ( *(_BYTE *)v11 != 27 )
    {
      goto LABEL_110;
    }
    if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v12 = *(int **)(a2 + 56);
        if ( v12 )
        {
          v3 = *v12;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, v11, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_110;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_110;
    }
    v21 = &EventPnpRequestComplete;
LABEL_109:
    McTemplateK0pd_EtwWriteTransfer(v10, v21, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_110;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_110;
  }
  v22 = *(_QWORD *)(v11 + 8);
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  if ( *(_BYTE *)(v22 + 2) != 40 )
  {
    v34 = *(_BYTE *)(v22 + 72);
    v24 = *(_BYTE **)(v22 + 32);
    v25 = *(_BYTE *)(v22 + 11);
    v23 = *(_BYTE *)(v22 + 4);
    if ( *(_BYTE *)(v22 + 2) )
    {
      goto LABEL_110;
    }
LABEL_88:
    LOBYTE(v10) = v34 - 8;
    if ( (v10 & 0x5D) != 0 )
    {
      goto LABEL_110;
    }
    if ( *(_BYTE *)(v22 + 3) == 1 || !v24 || !v25 )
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
        v22,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v22 + 3),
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
  if ( *(_DWORD *)(v22 + 20) )
  {
    goto LABEL_110;
  }
  v10 = 0LL;
  v42 = 0;
  if ( !*(_DWORD *)(v22 + 56) )
  {
    goto LABEL_85;
  }
  v30 = *(_DWORD *)(v22 + 56);
  v31 = (unsigned int *)(v22 + 120);
  v43 = v22 + 120;
  while ( 1 )
  {
    v32 = *v31;
    if ( (unsigned int)v32 >= 0x80 )
    {
      v33 = *(unsigned int *)(v22 + 16);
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
  if ( *(_DWORD *)(v32 + v22) != 64 )
  {
    v10 = (unsigned int)(*(_DWORD *)(v32 + v22) - 65);
    if ( *(_DWORD *)(v32 + v22) == 65 )
    {
      v10 = v32 + 56;
      if ( v32 + 56 <= v33 )
      {
        v41 = 1;
        if ( *(_BYTE *)(v32 + v22 + 10) )
        {
          v29 = (char *)(v32 + v22 + 24);
        }
        v23 = *(_BYTE *)(v32 + v22 + 8);
        v24 = *(_BYTE **)(v32 + v22 + 16);
        v25 = *(_BYTE *)(v32 + v22 + 9);
      }
    }
    else if ( *(_DWORD *)(v32 + v22) == 66 )
    {
      v10 = v32 + 40;
      if ( v32 + 40 <= v33 )
      {
        if ( *(_DWORD *)(v32 + v22 + 12) )
        {
          v29 = (char *)(v32 + v22 + 32);
        }
        v24 = *(_BYTE **)(v32 + v22 + 24);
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
    v30 = *(_DWORD *)(v22 + 56);
    goto LABEL_79;
  }
  if ( *(_BYTE *)(v32 + v22 + 10) )
  {
    v29 = (char *)(v32 + v22 + 24);
  }
  v24 = *(_BYTE **)(v32 + v22 + 16);
LABEL_84:
  v25 = *(_BYTE *)(v32 + v22 + 9);
  v23 = *(_BYTE *)(v32 + v22 + 8);
LABEL_85:
  if ( v29 )
  {
    v34 = *v29;
    goto LABEL_88;
  }
LABEL_110:
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
