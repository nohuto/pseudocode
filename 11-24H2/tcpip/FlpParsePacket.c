/*
 * XREFs of FlpParsePacket @ 0x14003B480
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     FlpDiscardToPktMonDropReason @ 0x14003BA50 (FlpDiscardToPktMonDropReason.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

char __fastcall FlpParsePacket(_QWORD *a1, int *a2, _WORD *a3, unsigned __int16 *a4, __int64 a5, __int64 a6)
{
  int v8; // r14d
  unsigned __int64 v9; // r8
  unsigned __int16 *v10; // r10
  unsigned int v11; // edi
  unsigned __int64 v13; // r9
  __int64 v14; // rbx
  __int64 v15; // rcx
  char *v16; // rax
  __int64 v17; // rdx
  int v18; // ecx
  char *v19; // rsi
  unsigned int v20; // r14d
  unsigned int v21; // r15d
  bool v22; // zf
  unsigned int v23; // ebx
  unsigned __int16 v24; // cx
  int v25; // ecx
  int v26; // eax
  __int64 v27; // rsi
  int v28; // ebp
  char v30; // cl
  unsigned int v31; // r10d
  char v32; // al
  unsigned __int16 v33; // ax
  int v34; // eax
  unsigned __int64 v37; // [rsp+B0h] [rbp+28h]

  v8 = a6;
  v9 = (unsigned __int64)a1;
  v10 = a4;
  v11 = 0;
  v13 = *(_QWORD *)(a5 + 32);
  v14 = *(_QWORD *)(a6 + 8);
  v37 = v13;
  v15 = *(_QWORD *)(v14 + 8);
  if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
  {
    v16 = *(char **)(v15 + 24);
  }
  else
  {
    v16 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
    v9 = (unsigned __int64)a1;
    v13 = v37;
    v10 = a4;
  }
  v17 = *(unsigned int *)(v14 + 16);
  v18 = *(_DWORD *)(a5 + 312);
  v19 = &v16[v17];
  if ( v18 )
  {
    v17 = (unsigned int)(v18 - 9);
    if ( v18 != 9 )
    {
      if ( v18 == 15 )
      {
        v17 = *(unsigned __int16 *)(a6 + 200);
        LOWORD(v17) = __ROR2__(v17, 8);
        *v10 = v17;
        v30 = 0;
        v31 = *(_DWORD *)(v13 + 504);
        *(_QWORD *)v9 = 0LL;
        v9 = 0LL;
        *a3 = 0;
        *a2 = 0;
        while ( (unsigned int)v9 < v31 )
        {
          if ( (_WORD)v17 == *(_WORD *)(v13 + 2LL * (unsigned int)v9 + 508) )
          {
            v30 = 1;
            break;
          }
          v9 = (unsigned int)(v9 + 1);
        }
        v23 = 3;
        if ( v30 )
          v23 = 17;
        v32 = v17;
        if ( v30 )
          v32 = 0;
        LOBYTE(v11) = v32;
        if ( !v30 )
          goto LABEL_17;
        return 1;
      }
      v17 = (unsigned int)(v18 - 18);
      if ( (unsigned int)v17 >= 2 )
      {
        v23 = 12;
        LOBYTE(v11) = *(_DWORD *)(a5 + 312);
        goto LABEL_17;
      }
    }
    v33 = __ROR2__(*(_WORD *)(a6 + 200), 8);
    v22 = *(_WORD *)(v13 + 92) == 2;
    *a3 = 0;
    *(_QWORD *)v9 = 0LL;
    *a2 = 0;
    *v10 = v33;
    if ( v22 )
    {
      if ( v33 != 2048 )
      {
LABEL_35:
        LOBYTE(v11) = v33;
LABEL_36:
        v23 = 3;
        goto LABEL_17;
      }
    }
    else if ( v33 != 0x86DD )
    {
      goto LABEL_35;
    }
    return 1;
  }
  v20 = *(_DWORD *)(v14 + 24);
  *a3 = 14;
  if ( v20 < 0xE )
  {
    v23 = 4;
    LOBYTE(v11) = v20;
LABEL_47:
    v8 = a6;
    goto LABEL_17;
  }
  v21 = *(_DWORD *)(*(_QWORD *)(v14 + 8) + 40LL) - v17;
  if ( v21 < 0xE )
  {
    v8 = a6;
    v23 = 5;
    LOBYTE(v11) = v21;
    goto LABEL_17;
  }
  v22 = (*v19 & 1) == 0;
  *(_QWORD *)v9 = v19;
  if ( v22 )
  {
    *a2 = 0;
    v23 = 2;
  }
  else
  {
    v25 = *(_DWORD *)v19 - *(_DWORD *)eui48_broadcast.Byte;
    if ( *(_DWORD *)v19 == *(_DWORD *)eui48_broadcast.Byte )
      v25 = *((unsigned __int16 *)v19 + 2) - *(unsigned __int16 *)&eui48_broadcast.Ei48.Byte[1];
    v23 = 2;
    if ( v25 )
      v26 = 1;
    else
      v26 = 2;
    *a2 = v26;
    if ( !memcmp(v19 + 6, (const void *)(a5 + 1464), *(unsigned __int8 *)(a5 + 1162)) )
    {
      v8 = a6;
      v23 = 1;
      goto LABEL_17;
    }
  }
  v17 = 1536LL;
  v24 = __ROR2__(*((_WORD *)v19 + 6), 8);
  *a4 = v24;
  if ( v24 > 0x600u )
    goto LABEL_51;
  *a3 = 22;
  if ( v20 >= 0x16 )
  {
    if ( v21 < 0x16 )
    {
      v8 = a6;
      v23 = 5;
      LOBYTE(v11) = v21;
      goto LABEL_17;
    }
    if ( v19[14] != -86 || v19[15] != -86 || v19[16] != 3 )
      goto LABEL_47;
    v24 = __ROR2__(*((_WORD *)v19 + 10), 8);
    *a4 = v24;
LABEL_51:
    v9 = v37;
    v17 = *(unsigned int *)(v37 + 504);
    while ( v11 < (unsigned int)v17 )
    {
      if ( v24 == *(_WORD *)(v37 + 2LL * v11 + 508) )
        return 1;
      ++v11;
    }
    v8 = a6;
    LOBYTE(v11) = v24;
    goto LABEL_36;
  }
  LOBYTE(v11) = v20;
  v23 = 4;
  v8 = a6;
LABEL_17:
  v27 = *(_QWORD *)(a5 + 288);
  v28 = *(_DWORD *)(v27 + 204);
  if ( byte_1402339C6 < 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
      v9,
      1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 72) + 32LL) + 92LL),
      *(_DWORD *)(v27 + 96),
      1,
      v23,
      v11);
  if ( byte_14022EC10 )
  {
    if ( (*(_DWORD *)(v27 + 208) & 2) != 0 )
    {
      v34 = FlpDiscardToPktMonDropReason(v23, v17, v9);
      PktMonClientNblDrop(v27 + 152, v8, v28, 0, 1, 1, v34, -536854523);
    }
  }
  return 0;
}
