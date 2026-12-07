/*
 * XREFs of MiComputeFlushRange
 * Callers:
 *     MmFlushSection
 *     MmTrimSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiComputeDataFlushRange
 *     MiDoesControlAreaHaveUserWritableReferences
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiComputeFlushRange(__int64 *a1, unsigned __int64 *a2, __int64 a3, int a4, __int64 a5)
{
  KIRQL v9; // al
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  while ( 1 )
  {
    v9 = ExAcquireSpinLockExclusive(&dword_140E2CD80);
    v10 = *a1;
    v11 = v9;
    if ( !*a1 )
    {
      break;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 72)) )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E2CD80 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CD80, retaddr);
      }
      if ( (!a4 || (unsigned int)MiDoesControlAreaHaveUserWritableReferences(v10))
        && (*(_DWORD *)(v10 + 56) & 3) == 0
        && *(_QWORD *)(v10 + 32) )
      {
        return MiComputeDataFlushRange(v10, v11, a2, a3, 0, a5);
      }
      MiReleaseSpinLockExclusive((_DWORD *)(v10 + 72), v11);
      return 0LL;
    }
    MiReleaseSpinLockExclusive(&dword_140E2CD80, v11);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CD80);
  if ( (_BYTE)v11 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v11);
    }
    __writecr8(v11);
  }
  return 0LL;
}
