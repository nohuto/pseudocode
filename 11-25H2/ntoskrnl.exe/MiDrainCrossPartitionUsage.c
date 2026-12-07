/*
 * XREFs of MiDrainCrossPartitionUsage
 * Callers:
 *     MiDeletePartition
 * Callees:
 *     CcExitPartition
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExRundownCompletedCacheAware
 *     ExWaitForRundownProtectionRelease
 *     ExWaitForRundownProtectionReleaseCacheAware
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     MiDecrementCloneHeaderCount
 *     MiDecrementControlAreaCount
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiReleaseSpinLockExclusive
 *     MiStoreDeletePartition
 *     SmDeletePartition
 */

void __fastcall MiDrainCrossPartitionUsage(__int64 a1)
{
  KIRQL v2; // bl
  KIRQL v3; // bl
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  _KEVENT Object; // [rsp+30h] [rbp-20h] BYREF

  Object.Header.SignalState = 0;
  Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
  Object.Header.LockNV = 393216;
  Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
  v2 = ExAcquireSpinLockExclusive(&dword_140E301C0);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 1728));
  _InterlockedOr((volatile signed __int32 *)(a1 + 4), 1u);
  *(_QWORD *)(a1 + 2784) = &Object;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 1728));
  MiReleaseSpinLockExclusive(&dword_140E301C0, v2);
  MiDecrementControlAreaCount(a1, (volatile signed __int64 *)(a1 + 1744));
  MiDecrementControlAreaCount(a1, (volatile signed __int64 *)(a1 + 1736));
  MiMakeUnusedSegmentDeleteOnClose(a1);
  CcExitPartition(*(_QWORD **)(a1 + 184), 0);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
  v4 = 7LL;
  v5 = (_QWORD *)(a1 + 2712);
  while ( v4 < 9 )
  {
    if ( *v5 )
    {
      KeResetEvent(&Object);
      *(_QWORD *)(a1 + 2776) = &Object;
      break;
    }
    ++v4;
    v5 += 4;
  }
  MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1728), v3);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  KeResetEvent(&Object);
  *(_QWORD *)(a1 + 2792) = &Object;
  MiDecrementCloneHeaderCount(a1);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  CcExitPartition(*(_QWORD **)(a1 + 184), 1);
  MiStoreDeletePartition(a1);
  SmDeletePartition(*(_QWORD *)(a1 + 184));
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 18376));
  _InterlockedExchange64((volatile __int64 *)(a1 + 18376), 1LL);
  v6 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 2800);
  if ( v6 )
  {
    ExWaitForRundownProtectionReleaseCacheAware(v6);
    ExRundownCompletedCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 2800));
  }
}
