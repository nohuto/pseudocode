/*
 * XREFs of RscLibExIsNBLFitForCoalescing
 * Callers:
 *     FlpCheckAndCoalesceNBLChain
 * Callees:
 *     Ipv6AddressType
 *     tcpxsum
 */

char __fastcall RscLibExIsNBLFitForCoalescing(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        __int16 a4,
        __int64 a5,
        _BYTE *a6,
        int *a7)
{
  bool v7; // zf
  __int16 v8; // r11
  int v13; // r12d
  __int64 v14; // rbp
  __int64 v15; // r15
  __int64 v16; // rsi
  char v17; // al
  __int16 v18; // ax
  int v19; // eax
  unsigned __int16 v20; // r10
  unsigned __int16 v21; // r10
  char v22; // al
  _DWORD *v23; // r14
  _BYTE *v24; // r8
  _BYTE *v25; // rdx
  int v26; // r9d
  bool v27; // r9
  unsigned __int8 v28; // r8
  unsigned int v29; // r11d
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // edi
  int v33; // eax
  unsigned __int16 v34; // cx
  unsigned int v35; // ecx
  char v37; // al
  int v38; // eax
  _BYTE *v39; // rcx
  _WORD *v40; // [rsp+20h] [rbp-48h]
  _BYTE *v41; // [rsp+70h] [rbp+8h]
  unsigned __int8 v43; // [rsp+90h] [rbp+28h]
  char v44; // [rsp+98h] [rbp+30h]

  v7 = *(_QWORD *)(a1 + 48) == 0LL;
  v8 = a4;
  v13 = a2;
  *a6 = 0;
  if ( !v7 )
  {
    return 0;
  }
  if ( *(_WORD *)(a1 + 320) )
  {
    return 0;
  }
  if ( *(_WORD *)(a1 + 280) )
  {
    return 0;
  }
  *(_QWORD *)(a5 + 16) = *(_QWORD *)(a1 + 352);
  v14 = *(_QWORD *)(a1 + 8);
  v15 = *(_QWORD *)(v14 + 8);
  if ( *(_OWORD *)v14 != __PAIR128__(*(_QWORD *)(v14 + 32), 0LL)
    || *(_QWORD *)v15
    || (*(_BYTE *)(v15 + 10) & 4) == 0
    || *(unsigned int *)(v14 + 24) <= (unsigned __int64)a2 + 73 )
  {
    return 0;
  }
  v16 = a2 + *(_QWORD *)(v15 + 24) + *(unsigned int *)(v14 + 40);
  *(_QWORD *)(a5 + 24) = v16;
  if ( *(_BYTE *)v16 >> 4 != 4 )
  {
    if ( *(_BYTE *)v16 >> 4 != 6 )
    {
      return 0;
    }
    v37 = *(_BYTE *)(v16 + 6);
    v43 = 40;
    v44 = v37;
    if ( v37 == 6 )
    {
      if ( (a3 & 4) != 0 )
      {
        goto LABEL_38;
      }
    }
    else
    {
      if ( v37 != 17 || (a3 & 1) != 0 || Ipv6AddressType((const UCHAR *)(v16 + 24)) != NlatUnicast )
      {
        goto LABEL_38;
      }
      v8 = a4;
    }
    v22 = *(_BYTE *)(v16 + 7);
    v23 = (_DWORD *)(v16 + 40);
    v41 = (_BYTE *)(v16 + 60);
    v24 = (_BYTE *)(v16 + 52);
    v21 = __ROR2__(*(_WORD *)(v16 + 4), 8);
    v40 = (_WORD *)(v16 + 42);
    v25 = (_BYTE *)(v16 + 53);
    goto LABEL_18;
  }
  v17 = *(_BYTE *)(v16 + 9);
  v43 = 20;
  v44 = v17;
  if ( v17 != 6 )
  {
    if ( v17 == 17 && (a3 & 1) == 0 )
    {
      v38 = *(_DWORD *)(v16 + 16);
      if ( (v38 & 0xF0) != 0xE0 && (unsigned int)(v38 - 1) <= 0xFFFFFFFD && (_BYTE)v38 != 0 && (v38 & 0xF0) != 240 )
      {
        goto LABEL_11;
      }
    }
LABEL_38:
    *a6 = 1;
    return 0;
  }
  if ( (a3 & 4) != 0 )
  {
    goto LABEL_38;
  }
LABEL_11:
  if ( (*(_BYTE *)v16 & 0xF) != 5 )
  {
    return 0;
  }
  v18 = *(_WORD *)(v16 + 6);
  if ( (v18 & 0x20) != 0 )
  {
    return 0;
  }
  if ( (__ROR2__(v18 & 0xFF1F, 8) & 0x1FFF) != 0 )
  {
    return 0;
  }
  v19 = *(_DWORD *)(a1 + 144);
  if ( (v19 & 4) != 0 )
  {
    return 0;
  }
  if ( (v19 & 0x20) == 0 )
  {
    if ( (unsigned int)tcpxsum(0, (const char *)v16, 0x14u) != 0xFFFF )
    {
      return 0;
    }
    v8 = a4;
  }
  v20 = __ROR2__(*(_WORD *)(v16 + 2), 8);
  if ( v20 < 0x14u )
  {
    return 0;
  }
  v41 = (_BYTE *)(v16 + 40);
  v21 = v20 - 20;
  v40 = (_WORD *)(v16 + 22);
  v22 = *(_BYTE *)(v16 + 8);
  v23 = (_DWORD *)(v16 + 20);
  v24 = (_BYTE *)(v16 + 32);
  v25 = (_BYTE *)(v16 + 33);
LABEL_18:
  *(_BYTE *)(a5 + 3) = v22;
  if ( *(_DWORD *)(v14 + 24) != v13 + v43 + v21 )
  {
    return 0;
  }
  v26 = *(_DWORD *)(a1 + 144);
  if ( v44 == 6 )
  {
    if ( (v26 & 1) != 0 || (a3 & 2) == 0 && (v26 & 8) == 0 )
    {
      return 0;
    }
    v27 = (*(_DWORD *)(a1 + 144) & 8) != 0;
    if ( (*v25 & 0x27) != 0 )
    {
      return 0;
    }
    v28 = 4 * (*v24 >> 4);
    if ( v28 > 0x14u )
    {
      if ( v28 != 32 )
      {
        return 0;
      }
      v39 = v41;
      if ( *v41 == 1 && v41[1] == 1 )
      {
        v39 = v41 + 2;
      }
      *(_QWORD *)(a5 + 48) = v39;
      if ( *v39 != 8 || v39[1] != 10 )
      {
        return 0;
      }
      goto LABEL_26;
    }
    if ( v28 == 20 )
    {
      *(_QWORD *)(a5 + 48) = 0LL;
LABEL_26:
      *(_QWORD *)(a5 + 40) = v23;
      goto LABEL_27;
    }
    return 0;
  }
  if ( (v26 & 0x10) == 0 )
  {
    return 0;
  }
  v27 = 1;
  if ( *v40 == v8 || *v40 == 0x9411 )
  {
    return 0;
  }
  v28 = 8;
LABEL_27:
  v29 = *(_DWORD *)(v14 + 40);
  if ( v29 >= 0x1000
    || v29 + v13 + v28 + *(_DWORD *)(v15 + 44) + v43 >= 0x1000
    || *(_DWORD *)(v15 + 40) - *(_DWORD *)(v14 + 24) - v29 > 0xFFFF )
  {
    return 0;
  }
  *(_BYTE *)a5 = v13;
  *(_BYTE *)(a5 + 1) = v43;
  *(_BYTE *)(a5 + 2) = v28;
  *(_BYTE *)(a5 + 4) = v27;
  *(_BYTE *)(a5 + 5) = v44;
  *(_WORD *)(a5 + 6) = *(_WORD *)(v14 + 40);
  *(_DWORD *)(a5 + 8) = *(_DWORD *)(v14 + 24);
  *(_DWORD *)(a5 + 12) = *(_DWORD *)(v15 + 40);
  *(_WORD *)(a5 + 32) = v21;
  if ( !v27 )
  {
    v30 = *(_QWORD *)(a5 + 40);
    v31 = 12LL;
    if ( v43 != 20 )
    {
      v31 = 8LL;
    }
    v32 = (unsigned __int16)~*(_WORD *)(v30 + 16);
    v33 = tcpxsum(0, (const char *)(*(_QWORD *)(a5 + 24) + v31), v30 + v28 - (*(_DWORD *)(a5 + 24) + v31));
    v34 = __ROR2__(*(_WORD *)(a5 + 32), 8);
    v35 = v32
        + (unsigned __int16)~(v34
                            + 1536
                            + v32
                            + v33
                            + (((unsigned int)v34 + 1536 + v32 + v33) >> 16)
                            + (((unsigned __int16)(v34 + 1536 + v32 + v33)
                              + (((unsigned int)v34 + 1536 + v32 + v33) >> 16)) >> 16));
    *(_WORD *)(a5 + 34) = v35 + HIWORD(v35) + ((unsigned int)((unsigned __int16)v35 + HIWORD(v35)) >> 16);
  }
  *a7 = *v23 | 1;
  return 1;
}
