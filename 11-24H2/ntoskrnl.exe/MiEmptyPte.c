/*
 * XREFs of MiEmptyPte
 * Callers:
 *     <none>
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCompressTbFlushList
 *     MiDemoteCombinedPte
 *     MiFreeWsleList
 *     MiGetPagePrivilege
 *     MiGetProcessorFlushList
 *     MiGetVaAge
 *     MiIsPageTableLocked
 *     MiLogPageAccess
 *     MiPteHasShadow
 *     qsort
 */

__int64 __fastcall MiEmptyPte(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v3; // rsi
  unsigned __int64 v5; // r9
  __int64 v6; // r10
  __int64 v8; // rdi
  ULONG_PTR v9; // rbx
  __int64 *ProcessorFlushList; // rax
  BOOL v11; // ecx
  int v12; // r15d
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rbp
  __int64 v16; // rcx
  ULONG *v17; // rax
  int VaAge; // ebp
  unsigned __int64 v19; // rax
  _BOOL8 v20; // rcx
  __int64 v21; // rbp
  int i; // r14d
  __int64 v23; // r9
  ULONG_PTR v24; // r10
  __int64 v25; // rax
  unsigned __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 *v29; // r10
  _KPROCESS *v30; // rax
  unsigned __int64 v31; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // r9d
  int v36; // ecx
  unsigned __int64 v37; // rcx

  v3 = *(_QWORD *)(a1 + 184);
  v5 = 0xFFFFDE0000000000uLL;
  v6 = 0xFFFFFFFFFFLL;
  if ( (*(_DWORD *)v3 & 2) != 0 )
  {
    if ( a3 || *(__int64 *)(48 * ((*(_QWORD *)a2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 40) < 0 )
    {
      return 0LL;
    }
  }
  else if ( (*(_DWORD *)v3 & 1) != 0 && a3 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(a1 + 32);
  v9 = *(_QWORD *)(v3 + 8);
  if ( !v9 )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    v9 = (ULONG_PTR)(ProcessorFlushList + 517);
    *((_DWORD *)ProcessorFlushList + 1038) = 2;
    *((_DWORD *)ProcessorFlushList + 1039) = 1;
    ProcessorFlushList[517] = v8;
    *((_BYTE *)ProcessorFlushList + 4160) = (*(_DWORD *)(v8 + 184) & 0x800) != 0;
    if ( (*(_DWORD *)(v8 + 184) & 0xF) != 0
      || (struct _LIST_ENTRY **)v8 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v11 = (*(_DWORD *)(v8 + 184) & 0xF) == 0;
    }
    else
    {
      *((_DWORD *)ProcessorFlushList + 1038) |= 9u;
      v11 = 0;
    }
    *((_DWORD *)ProcessorFlushList + 1038) &= 0xFFFFFFDB;
    v6 = 0xFFFFFFFFFFLL;
    *((_DWORD *)ProcessorFlushList + 1036) = v11;
    *(_WORD *)((char *)ProcessorFlushList + 4161) = 0;
    *((_DWORD *)ProcessorFlushList + 1041) = 0;
    ProcessorFlushList[521] = 0LL;
    ProcessorFlushList[522] = 0LL;
    *(_QWORD *)(v3 + 8) = v9;
    v5 = 0xFFFFDE0000000000uLL;
  }
  v12 = *(_DWORD *)v3 & 4;
  v13 = *(_QWORD *)a2;
  v14 = (__int64)(a2 << 25) >> 16;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v13 & 1) != 0
    && ((v13 & 0x42) == 0 || (v13 & 0x20) == 0) )
  {
    v30 = MiPteHasShadow();
    if ( v30 )
    {
      KernelWaitTime = v30[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v33 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v33 & 0x20) != 0 )
        {
          v31 |= 0x20uLL;
        }
        v13 = v31 | 0x42;
        if ( (v33 & 0x42) == 0 )
        {
          v13 = v31;
        }
      }
    }
  }
  v15 = v5 + 48 * (v6 & (v13 >> 12));
  if ( v14 < 0xFFFFF68000000000uLL || (v16 = 1LL, v14 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    v16 = 0LL;
  }
  if ( !(_DWORD)v16 || (*(_QWORD *)(v15 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 && !MiIsPageTableLocked(v8, a2) )
  {
    if ( (*(_QWORD *)(v15 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v15 + 8) > 0 )
    {
      MiDemoteCombinedPte(v8, a2, *(_QWORD *)(v15 + 8) | 0x8000000000000000uLL);
    }
    if ( (unsigned __int16)*(_DWORD *)(v15 + 32) <= 1u || (*(_DWORD *)(v8 + 184) & 0xF) == 0 )
    {
      if ( (*(_DWORD *)(v8 + 184) & 0xF) == 1 )
      {
        v17 = &MiSystemPartition;
      }
      else
      {
        v16 = *(unsigned __int16 *)(v8 + 174);
        v17 = (ULONG *)*((_QWORD *)qword_140E30108 + v16);
      }
      if ( !v17[4363]
        || ((VaAge = -1, v14 < 0xFFFFF68000000000uLL) || v14 > 0xFFFFF6FFFFFFFFFFuLL)
        && (VaAge = (unsigned __int8)MiGetVaAge(v16, (__int64)(a2 << 25) >> 16), VaAge == 7)
        || (v19 = MI_READ_PTE_LOCK_FREE(a2), (v19 & 0x20) == 0) )
      {
LABEL_33:
        v21 = 1LL;
        if ( *(_DWORD *)(v9 + 8) != 1 )
        {
          v36 = *(_DWORD *)(v9 + 16);
          if ( (v36 & 4) == 0 && v14 >= 0xFFFFF68000000000uLL && v14 <= 0xFFFFF6FFFFFFFFFFuLL )
          {
            *(_DWORD *)(v9 + 16) = v36 | 4;
          }
        }
LABEL_34:
        for ( i = 0; ; i = 1 )
        {
          v23 = *(unsigned int *)(v9 + 28);
          if ( (_DWORD)v23 )
          {
            if ( (*(_DWORD *)(v9 + 16) & 2) == 0 )
            {
              v24 = v9 + 8LL * (unsigned int)(v23 - 1);
              v25 = *(_QWORD *)(v24 + 40);
              if ( (v25 & 0xC00) == 0 )
              {
                v26 = *(_QWORD *)(v24 + 40) & 0x3FFLL;
                if ( (v25 & 0xFFFFFFFFFFFFF000uLL) + ((v26 + 1) << 12) == v14 && v26 + v21 > v26 && v26 + v21 <= 0x3FF )
                {
                  *(_QWORD *)(v9 + 32) += v21;
                  *(_QWORD *)(v24 + 40) = (v25 + v21) ^ ((v25 + v21) ^ v25) & 0xFFFFFFFFFFFFFC00uLL;
                  goto LABEL_5;
                }
                v27 = (unsigned int)(v23 - 1) + 5LL;
                v28 = *(_QWORD *)(v9 + 8 * v27);
                v29 = (unsigned __int64 *)(v9 + 8 * v27);
                if ( (v28 & 0xFFFFFFFFFFFFF000uLL) == v14 + (v21 << 12) )
                {
                  v37 = v28 & 0x3FF;
                  if ( v37 + v21 <= 0x3FF && v37 + v21 > v37 )
                  {
                    *(_QWORD *)(v9 + 32) += v21;
                    *v29 = (v28 - (v21 << 12) + v21) ^ ((v28 - (v21 << 12) + v21) ^ (v28 - (v21 << 12))) & 0xFFFFFFFFFFFFFC00uLL;
                    goto LABEL_5;
                  }
                }
              }
            }
          }
          if ( (_DWORD)v23 != *(_DWORD *)(v9 + 12) )
          {
            break;
          }
          if ( i )
          {
            if ( !*(_BYTE *)(v9 + 25) )
            {
              *(_BYTE *)(v9 + 25) = 1;
            }
            goto LABEL_5;
          }
          if ( *(_BYTE *)(v9 + 25) )
          {
            goto LABEL_5;
          }
          qsort(
            (void *)(v9 + 40),
            *(unsigned int *)(v9 + 28),
            8uLL,
            (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
          MiCompressTbFlushList(v9);
        }
        while ( v21 )
        {
          v34 = 1024LL;
          if ( (unsigned __int64)(v21 - 1) <= 0x3FF )
          {
            v34 = v21;
          }
          *(_QWORD *)(v9 + 8 * v23 + 40) = v14 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v34 - 1) & 0x3FF;
          v35 = *(_DWORD *)(v9 + 28);
          *(_QWORD *)(v9 + 32) += v34;
          v23 = (unsigned int)(v35 + 1);
          v14 += v34 << 12;
          *(_DWORD *)(v9 + 28) = v23;
          v21 -= v34;
          if ( v21 && (_DWORD)v23 == *(_DWORD *)(v9 + 12) )
          {
            goto LABEL_34;
          }
        }
LABEL_5:
        if ( *(_DWORD *)(v9 + 28) == *(_DWORD *)(v9 + 12) )
        {
          MiFreeWsleList(v8, v9, v12);
        }
        return 0LL;
      }
      if ( (*(_DWORD *)(v8 + 184) & 0xF) != 0 )
      {
        if ( !_bittest64(&MiFlags, 0x24u) )
        {
          goto LABEL_32;
        }
        LODWORD(v20) = (*(_DWORD *)(v8 + 184) >> 11) & 1;
      }
      else
      {
        v20 = *(_QWORD *)(v8 + 624) != 0LL;
      }
      if ( v20 )
      {
        if ( (*(_DWORD *)(v8 + 184) & 0xF) != 0 )
        {
          if ( (MiGetPagePrivilege(48 * ((v19 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) == 0 )
          {
            goto LABEL_32;
          }
        }
        else if ( v14 > 0x7FFFFFFEFFFFLL )
        {
          goto LABEL_32;
        }
        if ( VaAge )
        {
          goto LABEL_33;
        }
      }
LABEL_32:
      MiLogPageAccess(v8, a2);
      goto LABEL_33;
    }
  }
  return 0LL;
}
