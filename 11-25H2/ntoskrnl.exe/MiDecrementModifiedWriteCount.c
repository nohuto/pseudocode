/*
 * XREFs of MiDecrementModifiedWriteCount
 * Callers:
 *     MiBuildReservationCluster
 *     MiDeleteCachedSubsection
 *     MiEntireSubsectionIsPurged
 *     MiFlushComplete
 *     MiLocateSharedPageViews
 *     MiPrepareToFlushSubsection
 *     MiPurgeBadFileOnlyPages
 *     MiReleasePageFileSectionInfo
 *     MiReservePageFileSpace
 *     MiTrimSharedPage
 *     MiWriteComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 *__fastcall MiDecrementModifiedWriteCount(__int64 a1, __int64 *a2)
{
  KIRQL v3; // bl
  _QWORD *v4; // r8
  __int64 *v5; // rcx
  __int64 *v6; // rsi
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)a2 )
  {
    v3 = 17;
  }
  else
  {
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  }
  --*(_DWORD *)(a1 + 76);
  v4 = (_QWORD *)(a1 + 80);
  v5 = *(__int64 **)(a1 + 80);
  v6 = 0LL;
  if ( v5 )
  {
    do
    {
      a2 = (__int64 *)*v5;
      if ( (v5[1] & 8) != 0 )
      {
        *v5 = (__int64)v6;
        v6 = v5;
        *v4 = a2;
      }
      else
      {
        v4 = v5;
      }
      v5 = a2;
    }
    while ( a2 );
  }
  if ( v3 != 17 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)(a1 + 72) = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a1 + 72), retaddr);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = v3;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v3);
  }
  return v6;
}
