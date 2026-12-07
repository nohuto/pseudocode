/*
 * XREFs of MiLinkPoolCommitChain
 * Callers:
 *     MiCommitPoolMemory
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiFlushTbAsNeeded
 *     MiGetContainingPageTable
 *     MiIncreaseUsedPtes
 *     MiInitializeLargeNonPagedPoolLeafFrames
 *     MiIsPoolPteInUse
 *     MiLockAndIncrementShareCount
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiUnlinkPageChainHead
 *     MiUpdateLargePageBitMap
 */

unsigned __int8 __fastcall MiLinkPoolCommitChain(__int64 a1, ULONG_PTR a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rbp
  unsigned int v5; // r12d
  int v6; // esi
  unsigned __int8 result; // al
  unsigned __int64 v8; // rbx
  ULONG_PTR v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rdx
  ULONG_PTR v16; // rsi
  __int64 DemandZeroPte; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rbp
  ULONG_PTR ValidPte; // rax
  ULONG_PTR v21; // rbx
  __int64 ContainingPageTable; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  ULONG_PTR v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8

  v2 = a2;
  v3 = (a2 & 0xFFFFFFFFFFFFF000uLL) + 4088;
  if ( v3 > *(_QWORD *)(a1 + 80) )
  {
    v3 = *(_QWORD *)(a1 + 80);
  }
  v5 = 0;
  v6 = 0;
  if ( (*(_BYTE *)(a1 + 100) & 4) != 0 )
  {
    v16 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    DemandZeroPte = MiMakeDemandZeroPte(24, *(_QWORD *)v16);
    if ( v18 != DemandZeroPte )
    {
      v23 = MiMakeDemandZeroPte(16);
      if ( v24 != v23 )
      {
        if ( MiIsPoolPteInUse(v24) )
        {
          KeBugCheckEx(0x1Au, 0x5304uLL, (__int64)(v2 << 25) >> 16, v25, 0LL);
        }
        if ( !v25 )
        {
          MiIncreaseUsedPtes(v26, (v27 & (v16 >> 9)) - 0x98000000000LL, 1u, 0);
        }
      }
    }
    *(_QWORD *)(a1 + 48) += 512LL;
    v19 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(MiUnlinkPageChainHead(a1 + 16) + 0x44000000000LL) >> 4);
    MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v19, 0x200uLL, 7);
    ValidPte = MiMakeValidPte(0LL, v19, (*(unsigned __int16 *)(a1 + 100) >> 3) & 0x1F | 0xA4000000);
    v21 = ValidPte;
    if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && v16 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit(v16, ValidPte, 128);
    }
    *(_QWORD *)v16 = v21;
    ContainingPageTable = MiGetContainingPageTable(v16);
    MiLockAndIncrementShareCount(ContainingPageTable);
    return MiInitializeLargeNonPagedPoolLeafFrames(v2, v19);
  }
  else
  {
    result = (unsigned __int8)MiFlushTbAsNeeded(*(_QWORD *)(a1 + 72), a2, ((__int64)(v3 - a2) >> 3) + 1, 1);
    v8 = *(_QWORD *)(a1 + 56);
    while ( v2 <= v3 )
    {
      v9 = *(_QWORD *)v2;
      v10 = *(_QWORD *)v2 & 0x3E0LL;
      result = v10 == 0;
      if ( (*(_QWORD *)v2 & 0xC01LL) == 0 && v10 == 0 )
      {
        if ( v8 )
        {
          v11 = (__int64)(v8 + 0x94000000000LL) >> 3;
        }
        else
        {
          v11 = 0x7FFFFFFFFFLL;
        }
        result = qword_140E2DD00;
        ++v6;
        v12 = v11 << 25;
        if ( qword_140E2DD00 )
        {
          if ( (qword_140E2DD00 & v12) != 0 )
          {
            v12 |= 0x10uLL;
          }
          else
          {
            v12 |= qword_140E2DD00;
          }
        }
        *(_QWORD *)v2 = v12 | 0x3E0;
        v8 = v2;
      }
      else if ( (v9 & 1) == 0 )
      {
        result = v10 == 992;
        if ( (*(_QWORD *)v2 & 0xC00LL) == 0 && v10 == 992 )
        {
          KeBugCheckEx(0x1Au, 0x5308uLL, v2, v9, 0LL);
        }
      }
      v2 += 8LL;
    }
    if ( v6 )
    {
      v13 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(*(_QWORD *)(a1 + 88)) >> 12) & 0xFFFFFFFFFFLL)
          - 0x220000000000LL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v5 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v5);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v13 + 24) < 0 );
      }
      if ( (*(_DWORD *)(v13 + 36) & 0x4000000) != 0 )
      {
        v14 = HIDWORD(*(_QWORD *)v13);
      }
      else
      {
        v14 = *(_QWORD *)(v13 + 16) >> 16;
      }
      v15 = (unsigned int)(v6 + v14);
      if ( (*(_DWORD *)(v13 + 36) & 0x4000000) != 0 )
      {
        *(_QWORD *)v13 = (v15 << 32) ^ ((v15 << 32) ^ *(_QWORD *)v13) & 0xFFFFFC00FFFFFFFFuLL;
      }
      else
      {
        *(_QWORD *)(v13 + 16) = (v15 << 16) ^ ((v15 << 16) ^ *(_QWORD *)(v13 + 16)) & 0xFFFFFFFFFC00FFFFuLL;
      }
      result = -1;
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    *(_QWORD *)(a1 + 56) = v8;
  }
  return result;
}
