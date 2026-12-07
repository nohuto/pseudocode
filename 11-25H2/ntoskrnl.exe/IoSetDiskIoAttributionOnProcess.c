/*
 * XREFs of IoSetDiskIoAttributionOnProcess
 * Callers:
 *     PspEstablishJobHierarchy
 *     PspProcessDelete
 *     PspSetJobIoAttributionProcessCallback
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     IoDiskIoAttributionDereference
 */

void __fastcall IoSetDiskIoAttributionOnProcess(__int64 a1, __int64 a2)
{
  KIRQL v4; // al
  __int64 v5; // rsi

  if ( *(_QWORD *)(a2 + 1752) != a1 )
  {
    if ( a1 && _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v4 = ExAcquireSpinLockExclusive(&IopDiskIoAttributionLock);
    v5 = *(_QWORD *)(a2 + 1752);
    *(_QWORD *)(a2 + 1752) = a1;
    ExReleaseSpinLockExclusive(&IopDiskIoAttributionLock, v4);
    if ( v5 )
    {
      IoDiskIoAttributionDereference(v5);
    }
  }
}
