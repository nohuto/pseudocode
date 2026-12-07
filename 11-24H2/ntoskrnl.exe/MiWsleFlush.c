/*
 * XREFs of MiWsleFlush
 * Callers:
 *     MiFreeWsleList
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckReservePageFileSpace
 *     MiFlushSingleTbEntry
 *     MiLockedPageTableHasActiveLargeEntries
 *     MiLockNestedPageTable
 *     MiPteForProtoPoolMadeDemandFill
 *     MiPteForTrimmedProto
 *     MiSwizzleInvalidPte
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTable
 */

__int64 __fastcall MiWsleFlush(__int64 a1, unsigned __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // r13
  unsigned __int64 v5; // r12
  volatile signed __int64 *v7; // r15
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rbp
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  ULONG_PTR v13; // rax
  int v14; // edx
  unsigned int v15; // edi
  __int64 v16; // rax
  __int64 result; // rax
  unsigned int v18; // ebx
  ULONG_PTR v19; // rax

  v4 = a4;
  v5 = a2;
  v7 = (volatile signed __int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v8 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v7);
  v9 = 48 * ((v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( ((*(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFuLL) <= 1 || *(__int64 *)(v9 + 40) < 0)
    && ((*(_DWORD *)(a1 + 184) & 0xF) == 0 || (unsigned __int16)*(_DWORD *)(v9 + 32) <= 1u) )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      v10 = 48 * ((v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v18 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v18 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v18);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
      v4 = a4;
      if ( (*(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && *(__int64 *)(v9 + 40) >= 0
        || (*(_DWORD *)(a1 + 184) & 0xF) != 0 && (unsigned __int16)*(_DWORD *)(v9 + 32) > 1u )
      {
        if ( 48 * ((v8 >> 12) & 0xFFFFFFFFFFLL) != 0x220000000000LL )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        return 0LL;
      }
    }
    else
    {
      v10 = 0LL;
      if ( *(__int64 *)(v9 + 40) >= 0
        && (unsigned __int64)v7 <= 0xFFFFF6BFFFFFFF78uLL
        && (unsigned __int64)v7 >= 0xFFFFF68000000000uLL
        && (v8 & 0x42) != 0
        && (*(_DWORD *)(a1 - 1024 + 500) & 0x8000) != 0 )
      {
        MiCaptureWriteWatchDirtyBit(a1 - 1024, v5, 0LL);
      }
    }
    v11 = v8 & 0xFFFFFFFFFFFFFFFBuLL;
    v12 = 0LL;
    if ( *(__int64 *)(v9 + 40) < 0 )
    {
      v13 = MiPteForTrimmedProto(a1, v5, a3);
    }
    else
    {
      if ( v5 < 0xFFFFF68000000000uLL || v5 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        if ( ((*(_QWORD *)(v9 + 40) >> 60) & 7) == 4 && (_UNKNOWN *)a1 == &unk_140E38140 )
        {
          v19 = MiPteForProtoPoolMadeDemandFill(v9);
          v11 |= 4uLL;
          v15 = MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED(v7, v19, v10 != 0 ? 66 : 2);
          if ( v15 )
          {
            v5 &= 0xFFFFFFFFFFFFF000uLL;
            MiFlushSingleTbEntry(v5, 1, 1);
            v15 = 0;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          goto LABEL_19;
        }
      }
      else
      {
        MiLockNestedPageTable(a1, (ULONG_PTR)v7);
        if ( (*(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1
          || (unsigned int)MiLockedPageTableHasActiveLargeEntries(v5) )
        {
          MiUnlockPageTable(a1, (unsigned __int64)v7);
          if ( v10 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          return 0LL;
        }
        v12 = 1LL;
      }
      v13 = MiSwizzleInvalidPte(v8 & 0xFFFFFFFFFF000LL | (32 * ((*(_DWORD *)(v9 + 16) >> 5) & 0x1F | 0x40LL)), v12);
      if ( v14 )
      {
        MiUnlockNestedPageTableWritePte(a1, (unsigned __int64)v7, v13, 0);
        v15 = 1;
        goto LABEL_15;
      }
    }
    v15 = MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED(v7, v13, v10 != 0 ? 0x40 : 0) != 0;
LABEL_15:
    if ( v10 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( *(__int64 *)(v9 + 40) >= 0 )
    {
      MiCheckReservePageFileSpace(v9, (unsigned __int64)v7, a1);
    }
LABEL_19:
    *(_QWORD *)(v4 + 8LL * *(unsigned int *)(v4 + 12376) + 12384) = v11;
    v16 = *(unsigned int *)(v4 + 16488);
    ++*(_DWORD *)(v4 + 12376);
    *(_QWORD *)(v4 + 8 * v16 + 16496) = v5;
    result = v15;
    ++*(_DWORD *)(v4 + 16488);
    return result;
  }
  return 0LL;
}
