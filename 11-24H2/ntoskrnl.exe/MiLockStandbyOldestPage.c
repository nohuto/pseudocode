/*
 * XREFs of MiLockStandbyOldestPage
 * Callers:
 *     MiRemoveLowestPriorityStandbyPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiRebuildStandbyLookasideList
 *     MiReplaceStandbyLookaside
 *     MiRepurposeDecayNode
 */

__int64 __fastcall MiLockStandbyOldestPage(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v6; // r15
  ULONG_PTR v7; // r14
  __int64 v8; // rbx
  unsigned int v9; // edi
  int PfnSlabType; // eax
  unsigned __int64 v12; // rdi
  ULONG_PTR v13; // rdi
  int v14; // eax

  *a4 = 0;
  v6 = 88LL * a3;
  while ( 1 )
  {
    v7 = *(_QWORD *)(v6 + a1 + 3280);
    if ( v7 == 0x3FFFFFFFFFLL )
    {
      return -1LL;
    }
    v8 = 48 * v7 - 0x220000000000LL;
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    if ( (*(_BYTE *)(v8 + 34) & 7) == 2 && *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)) == a1 )
    {
      break;
    }
LABEL_6:
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + a1 + 3296));
  if ( v7 != *(_QWORD *)(v6 + a1 + 3280) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + a1 + 3296));
    goto LABEL_6;
  }
  MiRebuildStandbyLookasideList(v8, 0, 1);
  if ( MiIsDecayPfn(v7) )
  {
    PfnSlabType = 9;
  }
  else
  {
    PfnSlabType = MiGetPfnSlabType(v8);
  }
  MiReplaceStandbyLookaside(v7, 0xFFFFFFFFFFFFFFFFuLL, PfnSlabType, 0);
  if ( !MiIsDecayPfn(v7) )
  {
    return v7;
  }
  v12 = *(_QWORD *)(v8 + 16);
  if ( qword_140E2DD00 )
  {
    if ( (v12 & 0x10) == 0 )
    {
      v12 &= ~qword_140E2DD00;
    }
  }
  v13 = (v12 >> 12) & 0xFFFFFFFFFFLL;
  if ( v13 == v7 )
  {
    MiRepurposeDecayNode((PSLIST_ENTRY)v8);
LABEL_22:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + a1 + 3296));
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *a4 = 1;
    return -1LL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)(48 * v13 - 0x220000000000LL + 24), 0x3FuLL) )
  {
    goto LABEL_22;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v14 = MiGetPfnSlabType(48 * v13 - 0x220000000000LL);
  MiReplaceStandbyLookaside(v13, 0xFFFFFFFFFFFFFFFFuLL, v14, 0);
  return v13;
}
