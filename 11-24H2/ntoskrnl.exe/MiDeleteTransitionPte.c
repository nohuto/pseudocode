/*
 * XREFs of MiDeleteTransitionPte
 * Callers:
 *     MiDecommitHandleTransitionPte
 *     MiDeletePerSessionProtos
 *     MiPurgeFileOnlyPfn
 *     MiPurgeSubsection
 *     MiStoreDiscardPoisonedPage
 *     MiTryDeleteTransitionPte
 *     MiWalkEntireImage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiDecrementShareCountEx
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertUnusedSubsection
 *     MiInvalidateCollidedIos
 *     MiReleasePageFileInfo
 *     MiRemoveUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlinkPageFromListEx
 *     MiUnlockPage
 */

__int64 __fastcall MiDeleteTransitionPte(__int64 *BugCheckParameter2, ULONG_PTR a2, unsigned __int8 a3, char a4)
{
  unsigned __int64 v6; // r13
  ULONG_PTR v7; // rax
  unsigned __int64 v8; // rsi
  int v9; // edi
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 inserted; // r13
  __int64 v14; // rbp
  __int64 v15; // r15
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // ebp
  __int64 v22; // rbx
  unsigned int v23; // edi
  ULONG_PTR v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // [rsp+30h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter2a; // [rsp+38h] [rbp-70h]
  __int64 v29; // [rsp+40h] [rbp-68h]
  __int64 v31; // [rsp+B8h] [rbp+10h]
  int v32; // [rsp+B8h] [rbp+10h]

  v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  BugCheckParameter2a = v6;
  v7 = MI_READ_PTE_LOCK_FREE((unsigned __int64)BugCheckParameter2);
  if ( (__int64 *)(*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL) != BugCheckParameter2 )
  {
    KeBugCheckEx(0x1Au, 0x402uLL, (ULONG_PTR)BugCheckParameter2, v7, *(_QWORD *)(a2 + 8));
  }
  v8 = 0LL;
  v9 = *(_DWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL;
  v29 = 0LL;
  v31 = v10;
  if ( !(_WORD)v9 )
  {
    MiUnlinkPageFromListEx(a2, 0);
  }
  v11 = *(_QWORD *)(a2 + 16);
  if ( (v11 & 0x400) == 0 )
  {
    v20 = 0LL;
    goto LABEL_20;
  }
  if ( qword_140E2DD00 && (v11 & 0x10) == 0 )
  {
    v11 &= ~qword_140E2DD00;
  }
  v12 = v11 >> 16;
  inserted = 0LL;
  v14 = *(_QWORD *)v12;
  if ( (*(_DWORD *)(*(_QWORD *)v12 + 56LL) & 0x20) == 0 && *(_QWORD *)(v14 + 64) )
  {
    v15 = v12;
  }
  else
  {
    v15 = 0LL;
    if ( !*(_QWORD *)(v14 + 64) )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v14 + 72));
      --*(_QWORD *)(v14 + 32);
      goto LABEL_14;
    }
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v14 + 72));
  if ( v15 )
  {
    if ( (*(_DWORD *)(v15 + 104))-- == 1 && !*(_QWORD *)(v15 + 80) && (*(_DWORD *)(v12 + 32) & 0x90000) == 0x80000 )
    {
      MiRemoveUnusedSubsection((__int64 *)v15);
      inserted = MiInsertUnusedSubsection((_DWORD *)v15);
    }
  }
  --*(_QWORD *)(v14 + 32);
  if ( inserted )
  {
    v26 = *((_QWORD *)qword_140E30108 + (*(_WORD *)(v14 + 60) & 0x3FF));
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v14 + 72));
    MiReturnCrossPartitionSectionCharges(v26, 1, inserted);
    goto LABEL_15;
  }
LABEL_14:
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v14 + 72));
LABEL_15:
  v17 = *(_QWORD *)(a2 + 16);
  v27 = v17;
  v18 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v27);
  v19 = -9LL;
  if ( (v18 & 0x400) != 0 )
  {
    v19 = -2049LL;
  }
  v20 = v18 & v19;
  v27 = v20;
  if ( (v17 & 0x400) == 0 )
  {
    v20 &= 0xFFFFFFFFFFFFFFF9uLL;
    v27 = v20;
  }
  v10 = v31;
  v6 = BugCheckParameter2a;
LABEL_20:
  BugCheckParameter2a = 0LL;
  if ( (_WORD)v9 )
  {
    v21 = 3;
    *(_QWORD *)(a2 + 24) |= 0x4000000000000000uLL;
    if ( (*(_BYTE *)(a2 + 34) & 0x20) != 0 )
    {
      v25 = *(_QWORD *)a2 - 32LL;
      if ( *(_QWORD *)(v25 + 16) == v25 + 16 )
      {
        v25 = 0LL;
      }
      BugCheckParameter2a = v25;
    }
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 16) & 0x400LL) == 0 )
    {
      v8 = *(_QWORD *)(a2 + 16);
      if ( (v8 & 4) == 0 && (v8 & 2) == 0 )
      {
        v8 = 0LL;
      }
      v29 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
    }
    v21 = 4;
  }
  if ( _bittest64((const signed __int64 *)(a2 + 40), 0x35u) && (*(_BYTE *)(a2 + 35) & 0x10) == 0 )
  {
    v32 = *(_DWORD *)(a2 + 32);
    HIBYTE(v32) |= 0x10u;
    *(_DWORD *)(a2 + 32) = v32;
  }
  *BugCheckParameter2 = v20;
  if ( v21 == 4 )
  {
    MiInsertPageInFreeOrZeroedList(v6);
  }
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v22 = 48 * v10 - 0x220000000000LL;
  v23 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v23 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v23);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v22 + 24) < 0 );
  }
  MiDecrementShareCountEx(v22, 0LL);
  if ( a3 == 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    MiUnlockPage(v22, a3);
  }
  if ( BugCheckParameter2a )
  {
    MiInvalidateCollidedIos(BugCheckParameter2a);
  }
  if ( v8 && (a4 & 2) == 0 )
  {
    MiReleasePageFileInfo(v29, v8, a3 == 17);
  }
  return v21;
}
