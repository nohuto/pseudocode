/*
 * XREFs of RaUnitFlushSrb
 * Callers:
 *     RaDriverScsiIrp
 * Callees:
 *     __security_check_cookie
 *     DbgLogRequest
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidStartIoPacket
 */

__int64 __fastcall RaUnitFlushSrb(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // zf
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // al
  unsigned int *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // bp
  unsigned __int8 v17; // si
  char v18; // r9
  char v19; // r11
  char v20; // r10
  _BYTE *v21; // r8
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned __int8 *v24; // r14
  unsigned int *v25; // r13
  __int64 v26; // rax
  unsigned __int64 v27; // r15
  int v28; // ecx
  char v29; // r14
  _BYTE *v30; // rax
  char *v31; // r10
  unsigned int v32; // eax
  unsigned __int64 v33; // r14
  unsigned int v34; // ebp
  int v35; // r8d
  int v36; // ecx
  __int64 v37; // rcx
  int v38; // [rsp+60h] [rbp-58h]
  unsigned int v39; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_DWORD **)(a1 + 24);
  if ( *v2 == 1094997074 )
  {
    v5 = (__int64)v2 + 467;
  }
  else if ( *v2 == 1314275652 )
  {
    v5 = (__int64)v2 + 259;
  }
  else
  {
    v5 = 91LL;
  }
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v6 + 8);
  if ( *(_BYTE *)v5 )
  {
    *(_BYTE *)(v6 + 3) |= 1u;
    *(_BYTE *)(v7 + 3) = 0;
    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
    if ( *(_BYTE *)(v7 + 2) == 40 )
    {
      v33 = *(unsigned int *)(v7 + 20);
      v34 = *(_DWORD *)(v7 + 24);
    }
    else
    {
      v34 = *(_DWORD *)(v7 + 12);
      v33 = *(unsigned __int8 *)(v7 + 2);
    }
    if ( (qword_140175460 & 0x20) != 0 )
    {
      DbgLogRequest(
        *(_QWORD *)(a1 + 24),
        3,
        a2,
        (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
        0LL,
        0LL,
        0LL);
    }
    v35 = (v34 >> 17) & 4 | 2;
    if ( (v34 & 0x10) == 0 )
    {
      v35 = (v34 >> 17) & 4;
    }
    if ( EnableSolitaryIO
      || (v34 & 0x102) != 0x102
      && (v34 & 0x80010) == 0
      && ((unsigned int)v33 > 0x20 || (v37 = 0x1000D0000LL, !_bittest64(&v37, v33))) )
    {
      LOBYTE(v35) = v35 | 1;
    }
    RaidStartIoPacket(a1, a2, v35);
    return 259LL;
  }
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v7 + 3) = 1;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v8 )
  {
    goto LABEL_7;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_BYTE *)v10;
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( v11 == 14 )
    {
      if ( (byte_140176512 & 8) != 0 )
      {
        McTemplateK0pd_EtwWriteTransfer(v10, &EventNonReadWriteRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
      }
    }
    else if ( v11 == 27 )
    {
      if ( *(_BYTE *)(v10 + 1) != 7 || *(_DWORD *)(v10 + 8) )
      {
        if ( (byte_140176512 & 0x20) != 0 )
        {
          McTemplateK0pd_EtwWriteTransfer(v10, &EventPnpRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
        }
      }
      else if ( (byte_140176512 & 0x40) != 0 )
      {
        v13 = *(unsigned int **)(a2 + 56);
        if ( v13 )
        {
          v14 = *v13;
        }
        else
        {
          v14 = 0LL;
        }
        McTemplateK0pqd_EtwWriteTransfer(v14, v9, &Guid, a2, v14, *(_DWORD *)(a2 + 48));
      }
    }
    goto LABEL_7;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_7;
  }
  v15 = *(_QWORD *)(v10 + 8);
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
  if ( *(_BYTE *)(v15 + 2) != 40 )
  {
    v22 = *(unsigned __int8 *)(v15 + 72);
    v21 = *(_BYTE **)(v15 + 32);
    v17 = *(_BYTE *)(v15 + 11);
    v16 = *(_BYTE *)(v15 + 4);
    if ( !*(_BYTE *)(v15 + 2) )
    {
      goto LABEL_18;
    }
    goto LABEL_7;
  }
  v24 = 0LL;
  if ( *(_DWORD *)(v15 + 20) )
  {
    goto LABEL_7;
  }
  v38 = 0;
  v39 = *(_DWORD *)(v15 + 56);
  if ( !v39 )
  {
    goto LABEL_53;
  }
  v25 = (unsigned int *)(v15 + 120);
  while ( 1 )
  {
    v26 = *v25;
    if ( (unsigned int)v26 < 0x80 )
    {
      goto LABEL_33;
    }
    v27 = *(unsigned int *)(v15 + 16);
    if ( (unsigned int)v26 >= (unsigned int)v27 )
    {
      goto LABEL_33;
    }
    v28 = *(_DWORD *)(v26 + v15);
    if ( v28 == 64 )
    {
      if ( v26 + 40 <= v27 )
      {
        if ( *(_BYTE *)(v26 + v15 + 10) )
        {
          goto LABEL_50;
        }
        goto LABEL_51;
      }
      goto LABEL_33;
    }
    v36 = v28 - 65;
    if ( v36 )
    {
      break;
    }
    if ( v26 + 56 <= v27 )
    {
      if ( *(_BYTE *)(v26 + v15 + 10) )
      {
LABEL_50:
        v24 = (unsigned __int8 *)(v26 + v15 + 24);
      }
LABEL_51:
      v21 = *(_BYTE **)(v26 + v15 + 16);
      goto LABEL_52;
    }
LABEL_33:
    ++v25;
    if ( ++v38 >= v39 )
    {
      goto LABEL_53;
    }
  }
  if ( v36 != 1 || v26 + 40 > v27 )
  {
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v26 + v15 + 12) )
  {
    v24 = (unsigned __int8 *)(v26 + v15 + 32);
  }
  v21 = *(_BYTE **)(v26 + v15 + 24);
LABEL_52:
  v16 = *(_BYTE *)(v26 + v15 + 8);
  v17 = *(_BYTE *)(v26 + v15 + 9);
LABEL_53:
  if ( v24 )
  {
    v22 = *v24;
LABEL_18:
    LOBYTE(v22) = v22 - 8;
    if ( (v22 & 0x5D) == 0 )
    {
      v23 = *(unsigned __int8 *)(v15 + 3);
      if ( (_BYTE)v23 == 1 || !v21 || !v17 )
      {
        goto LABEL_20;
      }
      v29 = 0;
      v22 = (unsigned __int64)&v21[v17];
      v30 = v21 + 8;
      if ( (unsigned __int8)((*v21 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v30 <= v22 )
        {
          v19 = v21[2];
          v18 = v21[1] & 0xF;
          v20 = v21[3];
          goto LABEL_47;
        }
      }
      else if ( (unsigned __int64)v30 <= v22 )
      {
        v31 = v21 + 13;
        v18 = v21[2] & 0xF;
        v32 = v17;
        if ( (unsigned int)(unsigned __int8)v21[7] + 8 <= v17 )
        {
          v32 = (unsigned __int8)v21[7] + 8;
        }
        v22 = (unsigned __int64)&v21[v32];
        if ( (unsigned __int64)v31 <= v22 )
        {
          v19 = v21[12];
        }
        if ( (unsigned __int64)(v21 + 14) > v22 )
        {
          v20 = 0;
        }
        else
        {
          v20 = *v31;
        }
LABEL_47:
        v29 = 1;
      }
      if ( !v29 )
      {
LABEL_20:
        v20 = 0;
        v19 = 0;
        v18 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v22, v23, &Guid, a2, *(_DWORD *)(a2 + 48), v23, v16, v18, v19, v20, a2);
    }
  }
LABEL_7:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
