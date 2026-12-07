/*
 * XREFs of MiClearPteAccessed
 * Callers:
 *     MiAgePteWorker
 *     MiCrcStillIntact
 *     MiResetAccessBitPteWorker
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetVaAge
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLogPageAccess
 *     MiSetVaAgeList
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTable
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiClearPteAccessed(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4, unsigned int a5)
{
  BOOL v8; // r13d
  int v9; // r12d
  int v10; // r15d
  int v11; // eax
  unsigned __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // r14d
  __int64 v15; // rax
  char VaAge; // al
  char v17; // bl
  unsigned int v19; // r14d
  int v20; // [rsp+70h] [rbp+8h]
  int v21; // [rsp+80h] [rbp+18h]

  v8 = a4 || (a5 & 4) != 0;
  v9 = 0;
  v21 = 0;
  v10 = (a5 >> 1) & 1;
  v20 = 0;
  v11 = *(_DWORD *)(a1 + 184);
  v12 = (__int64)(a3 << 25) >> 16;
  v13 = 0xFFFFF6FFFFFFFFFFuLL;
  if ( (v11 & 0xF) != 0 && v12 >= 0xFFFFF68000000000uLL && v12 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
  {
    v14 = 0;
    if ( !v8 )
    {
      goto LABEL_9;
    }
    goto LABEL_22;
  }
  if ( ((*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) <= 1 || *(__int64 *)(a2 + 40) < 0)
    && ((*(_DWORD *)(a1 + 184) & 0xF) == 0 || (unsigned __int16)*(_DWORD *)(a2 + 32) <= 1u) )
  {
    v14 = 1;
    if ( !v8 )
    {
      goto LABEL_29;
    }
    if ( v12 >= 0xFFFFF68000000000uLL )
    {
      if ( v12 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
        {
          LOBYTE(v9) = ((a3 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL;
        }
LABEL_7:
        v20 = 1;
        MiLockNestedPageTable(a1, a3);
LABEL_8:
        if ( !v14 )
        {
          goto LABEL_9;
        }
        if ( v9 )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
        }
LABEL_29:
        v19 = 0;
        v21 = 1;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v19 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v19);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(a2 + 24) < 0 );
        }
        v13 = 0x3FFFFFFFFFFFFFFFLL;
        if ( (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && *(__int64 *)(a2 + 40) >= 0
          || (*(_DWORD *)(a1 + 184) & 0xF) != 0 && (unsigned __int16)*(_DWORD *)(a2 + 32) > 1u )
        {
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v9 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
          }
          if ( v20 )
          {
            MiUnlockPageTable(a1, a3);
          }
          return 0LL;
        }
LABEL_9:
        if ( v8 )
        {
          v15 = MI_READ_PTE_LOCK_FREE(a3);
          if ( v20 )
          {
            MiUnlockNestedPageTableWritePte(a1, a3, v15 & 0xCFFFFFFFFFFFFFDFuLL, v9);
          }
          else
          {
            MiWriteValidPteNewProtection(a3, v15 & 0xFFFFFFFFFFFFFFDFuLL);
          }
          v13 = a4;
          v10 = 1;
          if ( a4 )
          {
            MiInsertTbFlushEntry(a4, (__int64)(a3 << 25) >> 16, 1LL, 0);
          }
        }
        if ( v21 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v9 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
          }
        }
        if ( !v10 )
        {
          return 1LL;
        }
        VaAge = MiGetVaAge(v13, (__int64)(a3 << 25) >> 16);
        v17 = VaAge;
        if ( (a5 & 1) != 0 )
        {
          if ( VaAge == 7 )
          {
            return 1LL;
          }
          MiLogPageAccess(a1, a3);
        }
        if ( !v17 )
        {
          MiSetVaAgeList(a1, (__int64)(a3 << 25) >> 16, 1uLL, 1u);
        }
        return 1LL;
      }
LABEL_49:
      if ( v12 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        goto LABEL_8;
      }
      goto LABEL_7;
    }
LABEL_22:
    if ( v12 < 0xFFFFF68000000000uLL )
    {
      goto LABEL_8;
    }
    goto LABEL_49;
  }
  return 0LL;
}
