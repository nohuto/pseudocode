/*
 * XREFs of MiComputeAgingAmount
 * Callers:
 *     MiAgePte
 *     MiAgeWorkingSet
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

unsigned __int64 __fastcall MiComputeAgingAmount(__int64 a1, unsigned __int64 a2, char a3, unsigned int a4)
{
  _DWORD *v4; // r15
  __int64 v5; // r13
  unsigned __int64 v6; // r12
  int *v9; // rbx
  __int64 v10; // rdi
  unsigned int v11; // r14d
  int i; // edx
  __int64 v13; // r14
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v4 = &unk_140E38A00;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = a4;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v9 = (int *)&unk_140E38A00;
  }
  else
  {
    v9 = (int *)(a1 + 256);
  }
  v10 = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = 0;
    if ( _interlockedbittestandset(v9, 0x1Fu) )
    {
      v11 = ExpWaitForSpinLockExclusiveAndAcquire(v9, 0xFFu);
    }
    for ( i = *v9; (*v9 & 0xBFFFFFFF) != 0x80000000; i = *v9 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(v9, 0x40000000u);
      }
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v9, 0xFFu);
  }
  if ( (a3 & 2) != 0 )
  {
    v13 = *(unsigned int *)(v5 + 24);
    *(_DWORD *)(v5 + 24) = (v13 + a2) % v6;
  }
  else
  {
    v13 = *(unsigned int *)(v5 + 28);
    *(_DWORD *)(v5 + 28) = (v13 + a2) % v6;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
  {
    v4 = (_DWORD *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    *v4 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v4, retaddr);
  }
  if ( v13 + a2 >= a2 )
  {
    v10 = v13;
  }
  v14 = v6 * (a2 + v10) / 0x3E8;
  if ( v14 <= a2 )
  {
    return v14;
  }
  v15 = (a2 * v6 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  return (v15 + ((a2 * v6 - v15) >> 1)) >> 9;
}
