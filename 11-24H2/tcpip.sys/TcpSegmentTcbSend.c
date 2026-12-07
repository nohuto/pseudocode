/*
 * XREFs of TcpSegmentTcbSend
 * Callers:
 *     TcpBeginTcbSend
 * Callees:
 *     TcpLocateTcbSend
 *     TcpOptionsForSynSend
 *     TcpUnsegmentTcbSend
 */

__int64 __fastcall TcpSegmentTcbSend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int16 a6,
        __int16 a7,
        char a8,
        ULONG BufferSize,
        unsigned int a10,
        unsigned __int8 *a11)
{
  unsigned int v11; // eax
  unsigned int v13; // r14d
  char v14; // r8
  unsigned int v16; // ecx
  __int64 v18; // rcx
  char v19; // di
  PVOID v20; // rax
  __int64 v21; // r15
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // r8d
  _MDL **v25; // r12
  unsigned __int64 v26; // rdi
  __int64 v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // r9
  void *v30; // rbp
  _MDL *Mdl; // rax
  unsigned __int64 v32; // rdx
  __int64 v33; // r10
  unsigned __int64 v34; // rax
  int v35; // r9d
  __int64 *v36; // rax
  __int64 v37; // rcx
  __int16 v38; // ax
  int v40; // edx
  unsigned int v41; // edx
  unsigned int v42; // ecx
  int v43; // r9d
  unsigned int v44; // ebp
  int v45; // edx
  int v46; // ecx
  unsigned int v47; // ecx
  MDL *v48; // rax
  ULONG v49; // eax
  int v50; // ecx
  unsigned int v51; // [rsp+B0h] [rbp+8h]

  v11 = *(_DWORD *)a3;
  v13 = a5;
  v14 = 0;
  v51 = v11;
  v16 = *(_DWORD *)(a1 + 808);
  if ( (v16 & 0x400) == 0 )
  {
    goto LABEL_2;
  }
  v41 = v16;
  if ( (v16 & 0x1000) == 0 )
  {
    goto LABEL_45;
  }
  if ( *(int *)(a1 + 112) >= 4 )
  {
    if ( (int)(a5 + v11 - *(_DWORD *)(a1 + 144)) <= 0 || (*(_DWORD *)(a1 + 124) & 0x20) != 0 )
    {
      goto LABEL_45;
    }
    v41 = v16 & 0xFFFFEFFF;
    *(_DWORD *)(a1 + 808) = v16 & 0xFFFFEFFF;
  }
  v14 = 0x80;
LABEL_45:
  if ( (v41 & 0x800) == 0 )
  {
    goto LABEL_2;
  }
  v14 |= 0x40u;
  if ( (*(_BYTE *)(a1 + 792) & 7) != 3 || *(int *)(a1 + 112) < 4 )
  {
    goto LABEL_2;
  }
  v42 = *(_DWORD *)(a1 + 228);
  if ( !v42 )
  {
    goto LABEL_78;
  }
  v43 = *(_DWORD *)(a1 + 744);
  if ( *(_DWORD *)(a1 + 528) - v43 >= v42 )
  {
    *(_DWORD *)(a1 + 228) = 0;
    *(_DWORD *)(a1 + 808) = v41 & 0xFFFFF7FF;
    goto LABEL_2;
  }
  v47 = v43 - *(_DWORD *)(a1 + 528) + v42;
  *(_DWORD *)(a1 + 228) = v47;
  if ( !v47 )
  {
LABEL_78:
    *(_DWORD *)(a1 + 808) = v41 & 0xFFFFF7FF;
  }
LABEL_2:
  v18 = *(_QWORD *)(a4 + 8);
  v19 = v14 | BufferSize;
  LOBYTE(BufferSize) = v14 | BufferSize;
  if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
  {
    v20 = *(PVOID *)(v18 + 24);
  }
  else
  {
    v20 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v21 = (__int64)v20 + *(unsigned int *)(a4 + 16);
  *(_WORD *)v21 = *(_WORD *)(a1 + 116);
  *(_WORD *)(v21 + 2) = *(_WORD *)(a1 + 118);
  *(_DWORD *)(v21 + 4) = _byteswap_ulong(*(_DWORD *)a3);
  *(_DWORD *)(v21 + 8) = _byteswap_ulong(*(_DWORD *)(a1 + 528));
  *(_BYTE *)(v21 + 13) = v19 & 0xFC;
  *(_WORD *)(v21 + 14) = __ROR2__(a6, 8);
  *(_BYTE *)(v21 + 12) = 4 * (a8 & 0xFC);
  *(_WORD *)(v21 + 16) = a7;
  if ( (*(_DWORD *)(a1 + 808) & 0x400) == 0
    || (v40 = *(_DWORD *)(a1 + 124), (v40 & 0x20) != 0 || (*(_DWORD *)(a1 + 808) & 0x4000) != 0) )
  {
    v22 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC;
    *(_DWORD *)(a4 + 92) = v22;
    goto LABEL_6;
  }
  if ( (v40 & 1) != 0 || (int)(a5 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 144)) > 0 )
  {
    v23 = *(_DWORD *)(a4 + 92) & 0xFFFFFFF8 | 2;
    goto LABEL_7;
  }
  v22 = *(_DWORD *)(a4 + 92) & 0xFFFFFFFC;
  *(_DWORD *)(a4 + 92) = v22;
  v23 = v22 & 0xFFFFFFFB;
  if ( a5 )
  {
LABEL_6:
    v23 = v22 ^ ((unsigned __int8)v22 ^ (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 808))) & 4;
  }
LABEL_7:
  *(_DWORD *)(a4 + 92) = v23;
  if ( (v19 & 2) != 0 )
  {
    if ( *(_DWORD *)a3 == *(_DWORD *)(a1 + 136) )
    {
      v44 = a10;
      ++*(_DWORD *)a3;
      *(_BYTE *)(v21 + 13) |= 2u;
      TcpOptionsForSynSend(
        *(_QWORD *)(a1 + 24),
        v21,
        (*(_BYTE *)(a1 + 795) & 2) != 0,
        (*(_BYTE *)(a1 + 793) & 0x10) != 0,
        *(_BYTE *)(a1 + 793) & 1,
        (*(_BYTE *)(a1 + 793) & 4) != 0,
        *(_WORD *)(a1 + 812) != 0,
        *(_DWORD **)(**(_QWORD **)(a1 + 32) + 8LL),
        *(_QWORD *)(a1 + 32),
        *(_BYTE *)(a1 + 801),
        v44,
        *(_DWORD *)(a1 + 728),
        a11);
      v19 = BufferSize;
      if ( (*(_BYTE *)(a1 + 793) & 4) != 0 )
      {
        *(_DWORD *)(a1 + 740) = v44;
      }
    }
  }
  else if ( a8 != 20 && (*(_BYTE *)(a1 + 793) & 4) != 0 )
  {
    v24 = *(_DWORD *)(a1 + 736) + a10;
    *(_DWORD *)(v21 + 20) = 168296705;
    if ( (int)(v24 - *(_DWORD *)(a1 + 740)) < 0 )
    {
      v24 = *(_DWORD *)(a1 + 740);
    }
    else
    {
      *(_DWORD *)(a1 + 740) = v24;
    }
    *(_DWORD *)(v21 + 24) = _byteswap_ulong(v24);
    *(_DWORD *)(v21 + 28) = _byteswap_ulong(*(_DWORD *)(a1 + 728));
  }
  if ( (*(_DWORD *)(a1 + 120) & 0x800) != 0 && *(_DWORD *)(a1 + 148) - *(_DWORD *)a3 > 0 )
  {
    *(_BYTE *)(v21 + 13) |= 0x20u;
    v46 = *(_DWORD *)(a1 + 148);
    if ( (unsigned int)(v46 - *(_DWORD *)a3) > 0xFFFF )
    {
      *(_WORD *)(v21 + 18) = -1;
    }
    else
    {
      *(_WORD *)(v21 + 18) = __ROR2__(v46 - *(_DWORD *)a3, 8);
    }
  }
  else
  {
    *(_WORD *)(v21 + 18) = 0;
  }
  if ( a5 )
  {
    v25 = *(_MDL ***)(a4 + 32);
    while ( 1 )
    {
      while ( 1 )
      {
        v26 = *(_QWORD *)(a3 + 16);
        v27 = *(_QWORD *)(a3 + 24);
        v28 = v26;
        v29 = *(unsigned int *)(a3 + 32);
        if ( v26 >= v13 )
        {
          v28 = v13;
        }
        if ( v28 < *(_DWORD *)(v27 + 40) - (int)v29 )
        {
          if ( v26 >= v13 )
          {
            LODWORD(v26) = v13;
          }
        }
        else
        {
          LODWORD(v26) = *(_DWORD *)(v27 + 40) - v29;
        }
        v30 = (void *)(v29 + *(_QWORD *)(v27 + 32) + *(unsigned int *)(v27 + 44));
        Mdl = IoAllocateMdl(v30, v26, 0, 0, 0LL);
        *v25 = Mdl;
        if ( !Mdl )
        {
          NetioExtendNetBuffer(a4, a5 - v13);
          TcpUnsegmentTcbSend((PNET_BUFFER)a4);
          *(_DWORD *)a3 = v51;
          TcpLocateTcbSend(a1, 0LL, a3);
          return 3221225495LL;
        }
        IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v30, v26);
        v32 = *(_QWORD *)(a3 + 16);
        v33 = *(_QWORD *)(a3 + 24);
        v34 = v32;
        v35 = *(_DWORD *)(a3 + 32);
        v25 = (_MDL **)*v25;
        if ( v32 >= (unsigned int)(*(_DWORD *)(v33 + 40) - v35) )
        {
          v34 = (unsigned int)(*(_DWORD *)(v33 + 40) - v35);
        }
        if ( (unsigned int)v26 < v34 )
        {
          *(_DWORD *)a3 += v26;
          *(_DWORD *)(a3 + 32) = v35 + v26;
          *(_QWORD *)(a3 + 16) = v32 - (unsigned int)v26;
          goto LABEL_30;
        }
        *(_QWORD *)(a3 + 24) = *(_QWORD *)v33;
        if ( (unsigned int)v26 == v32 )
        {
          break;
        }
        *(_DWORD *)a3 += v26;
        *(_QWORD *)(a3 + 16) = v32 - (unsigned int)v26;
        *(_DWORD *)(a3 + 32) = 0;
        v13 -= v26;
        if ( !v13 )
        {
          goto LABEL_30;
        }
      }
      *(_BYTE *)(v21 + 13) |= 8u;
      v36 = *(__int64 **)(a3 + 8);
      v37 = *v36;
      *(_QWORD *)(a3 + 8) = *v36;
      if ( !v37 )
      {
        break;
      }
      *(_DWORD *)a3 += v26;
      v13 -= v26;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v37 + 24);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v37 + 8);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(v37 + 16);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v37 + 40)) <= 1 )
      {
        __fastfail(0xEu);
      }
      ++*(_DWORD *)(a2 + 16);
      if ( !v13 )
      {
        goto LABEL_30;
      }
    }
    if ( (BufferSize & 1) != 0 )
    {
      v50 = *(_DWORD *)(a1 + 160);
      if ( !v50 )
      {
        v50 = (*(_DWORD *)(a1 + 120) >> 18) & 1;
      }
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 136) - v50 >= 0 )
      {
        *(_DWORD *)a3 += v26;
      }
      else
      {
        *(_BYTE *)(v21 + 13) |= 1u;
        *(_DWORD *)a3 += v26 + 1;
        *(_DWORD *)(a1 + 124) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)a3 += v26;
    }
LABEL_30:
    *v25 = 0LL;
    NetioExtendNetBuffer(a4, a5);
    if ( *(char *)(*(_QWORD *)(a1 + 32) + 40LL) < 0 )
    {
      BufferSize = 64;
      v48 = NetioAllocateMdl(&BufferSize);
      *v25 = v48;
      if ( v48 )
      {
        v48->Next = 0LL;
        NetioExtendNetBuffer(a4, BufferSize);
        v49 = BufferSize;
        *(_DWORD *)(a4 + 24) -= BufferSize;
        *(_DWORD *)(a4 + 88) += v49;
        *(_DWORD *)(a4 + 92) |= 0x80u;
      }
    }
    v38 = *(_WORD *)(a1 + 776);
    if ( v38 )
    {
      if ( (v38 & 1) != 0 )
      {
        ++***(_QWORD ***)(a1 + 928);
      }
    }
  }
  else if ( (v19 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
  {
    v45 = *(_DWORD *)(a1 + 160);
    if ( !v45 )
    {
      v45 = (*(_DWORD *)(a1 + 120) >> 18) & 1;
    }
    if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 136) - v45 < 0 )
    {
      *(_BYTE *)(v21 + 13) |= 1u;
      ++*(_DWORD *)a3;
      *(_DWORD *)(a1 + 124) |= 4u;
    }
  }
  return 0LL;
}
