/*
 * XREFs of RtlpDeCommitFreeBlock
 * Callers:
 *     RtlpFreeHeap
 * Callees:
 *     DbgPrint
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateUCREntry
 *     RtlpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     RtlpUpdateHeapRates
 *     ZwFreeVirtualMemory
 */

void __fastcall RtlpDeCommitFreeBlock(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  char v3; // di
  bool v4; // zf
  __int64 v5; // r14
  __int64 v6; // rbx
  char v7; // r15
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  _WORD *v10; // r13
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 *v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  _QWORD *i; // rcx
  __int64 *v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  ULONG_PTR v22; // rcx
  unsigned __int64 v23; // rax
  char *v24; // r15
  __int64 v25; // rsi
  ULONG_PTR v26; // rsi
  bool v27; // cc
  __int64 v28; // rdx
  char *v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  ULONG_PTR v32; // rcx
  char *v33; // r15
  __int64 v34; // rsi
  ULONG_PTR v35; // rsi
  __int64 v36; // rdx
  __int64 *v37; // r8
  PVOID BaseAddress; // [rsp+30h] [rbp-20h] BYREF
  __int64 v39; // [rsp+38h] [rbp-18h]
  __int64 v40; // [rsp+40h] [rbp-10h]
  unsigned __int64 v41; // [rsp+48h] [rbp-8h] BYREF
  ULONG_PTR RegionSize; // [rsp+90h] [rbp+40h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+50h] BYREF

  v43 = a3;
  v3 = 0;
  v4 = RtlpHeapKey == *(_QWORD *)(a1 + 360);
  v5 = a2;
  v6 = a1;
  RegionSize = 0LL;
  v41 = 0LL;
  v7 = 0;
  v39 = 0LL;
  if ( !v4 || a3 < *(_QWORD *)(a1 + 176) )
  {
    goto LABEL_78;
  }
  v8 = a3 + *(_QWORD *)(a1 + 192);
  if ( v8 < *(_QWORD *)(a1 + 184) || v8 < *(_QWORD *)(a1 + 576) >> (*(_BYTE *)(a1 + 696) + 4) )
  {
    a2 = v5;
    goto LABEL_77;
  }
  v10 = (_WORD *)RtlpCoalesceFreeBlocks(a1, v5, &v43);
  if ( *(_BYTE *)(v5 + 14) )
  {
    v9 = (unsigned __int64)*(unsigned __int8 *)(v5 + 14) << 16;
    v11 = (v5 & 0xFFFFFFFFFFFF0000uLL) - v9 + 0x10000;
  }
  else
  {
    v11 = v6;
  }
  v12 = v43;
  v13 = (__int64 *)&v10[8 * v43];
  if ( *((_BYTE *)v13 + 15) == 3 )
  {
    RtlpRemoveUCRBlock(v9, v13 + 2);
    v14 = v13[7];
    v39 = v13[6];
    v40 = v14;
    --*(_DWORD *)(v11 + 84);
    *(_DWORD *)(v11 + 80) -= (unsigned __int64)v13[7] >> 12;
    v15 = *(_QWORD *)(v6 + 576) + v13[7];
    --*(_DWORD *)(v6 + 612);
    *(_QWORD *)(v6 + 576) = v15;
    v16 = v13[7];
    if ( v16 >= 0xFF000 )
    {
      *(_QWORD *)(v6 + 584) -= v16;
    }
    v12 += ((unsigned __int64)v13[7] >> 4) + 64;
    v7 = 1;
    v43 = v12;
  }
  else
  {
    v40 = 0LL;
  }
  if ( *(_WORD *)(v6 + 140) != v10[6] )
  {
    v29 = (char *)(((unsigned __int64)v10 + 4159) & 0xFFFFFFFFFFFFF000uLL);
    BaseAddress = v29;
    if ( v29 == (char *)(v10 + 40) )
    {
      v29 += 4096;
      BaseAddress = v29;
    }
    v30 = 8 * v12;
    if ( !v7 )
    {
      v30 -= 16LL;
    }
    v31 = (unsigned __int64)&v10[v30] & 0xFFFFFFFFFFFFF000uLL;
    if ( v31 < (unsigned __int64)v29 )
    {
      if ( RtlpHeapErrorHandlerThreshold >= 1 && v7 )
      {
        DbgPrint("(!TrailingUCR)");
        RtlpHeapHandleError();
      }
      goto LABEL_28;
    }
    v32 = v31 - (_QWORD)v29;
    RegionSize = v32;
    if ( *((_BYTE *)v13 + 15) == 3 )
    {
      if ( !v32 )
      {
        goto LABEL_60;
      }
    }
    else if ( !v32 || v32 < *(_QWORD *)(v6 + 176) )
    {
LABEL_28:
      a3 = v12;
LABEL_29:
      a2 = (unsigned __int64)v10;
LABEL_77:
      a1 = v6;
LABEL_78:
      RtlpInsertFreeBlock(a1, a2, (__int64 *)a3);
      return;
    }
    ++*(_DWORD *)(v6 + 620);
    if ( ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x4000u) < 0 )
    {
      goto LABEL_31;
    }
LABEL_60:
    if ( !v7 )
    {
      v33 = (char *)BaseAddress + RegionSize;
      v34 = 8 * v12;
      *(_WORD *)((char *)BaseAddress + RegionSize + 12) = *(_WORD *)(v6 + 140);
      if ( &v10[v34] == (_WORD *)((char *)BaseAddress + RegionSize) )
      {
        if ( *(_DWORD *)(v6 + 124) )
        {
          v33[11] = v33[8] ^ v33[9] ^ v33[10];
          *((_DWORD *)v33 + 2) ^= *(_DWORD *)(v6 + 136);
        }
      }
      else
      {
        v33[15] = 0;
        v33[10] = 0;
        v35 = ((unsigned __int64)v10 + v34 * 2 - RegionSize - (_QWORD)BaseAddress) >> 4;
        v27 = RtlpHeapErrorHandlerThreshold < 1;
        *((_WORD *)v33 + 4) = v35;
        if ( !v27 && (unsigned __int16)v35 <= 1u )
        {
          DbgPrint("(LONG)FreeEntry->Size > 1");
          RtlpHeapHandleError();
        }
        v33[11] = 0;
        v36 = *(_QWORD *)(v11 + 40);
        if ( v36 != v11 )
        {
          if ( ((unsigned __int64)&v33[-v11] >> 16) + 1 >= 0xFE )
          {
            RtlpLogHeapFailure(3, v36, (unsigned __int64)v33, v11, 0LL, 0LL);
          }
          v3 = ((unsigned int)((_DWORD)v33 - v11) >> 16) + 1;
        }
        v37 = (__int64 *)*((unsigned __int16 *)v33 + 4);
        v33[14] = v3;
        RtlpInsertFreeBlock(v6, (unsigned __int64)v33, v37);
      }
    }
    RtlpCreateUCREntry(v6, v11, (__int64)BaseAddress - 48, RegionSize, (unsigned __int64)v10, (__int64 *)&v41);
    a3 = v41;
    goto LABEL_29;
  }
  BaseAddress = v10;
  for ( i = *(_QWORD **)(v11 + 96); (_QWORD *)(v11 + 96) != i; i = (_QWORD *)*i )
  {
    v18 = i - 2;
    if ( (_WORD *)(i[2] + i[3]) == v10 )
    {
      goto LABEL_19;
    }
  }
  v18 = 0LL;
LABEL_19:
  if ( RtlpHeapErrorHandlerThreshold >= 1 && !v18 )
  {
    DbgPrint("(UCRBlock != NULL)");
    RtlpHeapHandleError();
  }
  v19 = 8 * v12;
  if ( !v7 )
  {
    v19 -= 16LL;
  }
  RegionSize = ((unsigned __int64)&v10[v19] & 0xFFFFFFFFFFFFF000uLL) - (_QWORD)v10;
  if ( !RegionSize )
  {
    if ( RtlpHeapErrorHandlerThreshold >= 1 )
    {
      if ( v7 )
      {
        DbgPrint("(!TrailingUCR)");
        RtlpHeapHandleError();
      }
    }
    goto LABEL_28;
  }
  if ( ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x4000u) < 0 )
  {
LABEL_31:
    RtlpUpdateHeapRates((_DWORD *)v6, 3);
    if ( v7 )
    {
      RtlpCreateUCREntry(v20, v11, v39 - 48, v40, (unsigned __int64)v10, &v43);
      v12 = v43;
    }
    goto LABEL_28;
  }
  ++*(_DWORD *)(v6 + 620);
  v21 = v18[5];
  if ( v21 >= 0xFF000 )
  {
    *(_QWORD *)(v6 + 584) -= v21;
  }
  RtlpRemoveUCRBlock(v21, v18);
  v18[5] += RegionSize;
  RtlpInsertUCRBlock(v6, (__int64 **)v18);
  *(_DWORD *)(v11 + 80) += RegionSize >> 12;
  v22 = RegionSize;
  *(_QWORD *)(v6 + 576) -= RegionSize;
  v23 = v18[5];
  if ( v23 >= 0xFF000 )
  {
    *(_QWORD *)(v6 + 584) += v23;
  }
  if ( !v7 )
  {
    v24 = (char *)BaseAddress + v22;
    v25 = 8 * v12;
    *(_WORD *)((char *)BaseAddress + v22 + 12) = *(_WORD *)(v6 + 140);
    if ( &v10[v25] != (_WORD *)((char *)BaseAddress + RegionSize) )
    {
      v24[15] = 0;
      v24[10] = 0;
      v26 = (v25 * 2 - RegionSize) >> 4;
      v27 = RtlpHeapErrorHandlerThreshold < 1;
      *((_WORD *)v24 + 4) = v26;
      if ( !v27 && (unsigned __int16)v26 <= 1u )
      {
        DbgPrint("((LONG)FreeEntry->Size > 1)");
        RtlpHeapHandleError();
      }
      v24[11] = 0;
      v28 = *(_QWORD *)(v11 + 40);
      if ( v28 != v11 )
      {
        if ( ((unsigned __int64)&v24[-v11] >> 16) + 1 >= 0xFE )
        {
          RtlpLogHeapFailure(3, v28, (unsigned __int64)v24, v11, 0LL, 0LL);
        }
        v3 = ((unsigned int)((_DWORD)v24 - v11) >> 16) + 1;
      }
      a3 = *((unsigned __int16 *)v24 + 4);
      a2 = (unsigned __int64)v24;
      v24[14] = v3;
      goto LABEL_77;
    }
    if ( *(_DWORD *)(v6 + 124) )
    {
      v24[11] = v24[8] ^ v24[9] ^ v24[10];
      *((_DWORD *)v24 + 2) ^= *(_DWORD *)(v6 + 136);
    }
  }
}
