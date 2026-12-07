/*
 * XREFs of ViAllocateFromContiguousMemory
 * Callers:
 *     ViAllocateMapRegisterFile
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall ViAllocateFromContiguousMemory(__int64 a1, ULONG a2)
{
  __int64 v2; // rbx
  KSPIN_LOCK *v5; // rsi
  KIRQL v6; // bp
  ULONG ClearBitsAndSet; // eax

  v2 = 0LL;
  if ( !a1 || !*(_QWORD *)(a1 + 296) )
  {
    return 0LL;
  }
  v5 = (KSPIN_LOCK *)(a1 + 312);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(a1 + 328), 1u, a2);
  if ( ClearBitsAndSet != -1 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 296) + 8LL * ClearBitsAndSet);
  }
  KeReleaseSpinLock(v5, v6);
  return v2;
}
