/*
 * XREFs of PopPolicyWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall PopPolicyWorkerThread(int a1)
{
  KIRQL v2; // al
  int v3; // esi
  int v4; // ebp
  int v5; // ecx
  __int64 v6; // rbx
  int v7; // eax
  KIRQL v8; // r8
  unsigned int v9; // ecx

  v2 = KeAcquireSpinLockRaiseToDpc(&PopWorkerSpinLock);
  v3 = PopWorkerStatus | a1;
  PopWorkerStatus = v3;
  v4 = 0;
  v5 = v3;
  while ( 1 )
  {
    v8 = v2;
    v9 = PopWorkerPending & v5;
    if ( !v9 )
    {
      break;
    }
    _BitScanForward((unsigned int *)&v6, v9);
    v7 = ~(1 << v6);
    PopWorkerPending &= v7;
    PopWorkerStatus = v3 & v7;
    KeReleaseSpinLock(&PopWorkerSpinLock, v8);
    if ( PopWorkerTypes[v6] )
    {
      v4 |= guard_dispatch_icall_no_overrides((__int64)PopWorkerTypes);
    }
    v2 = KeAcquireSpinLockRaiseToDpc(&PopWorkerSpinLock);
    PopWorkerStatus |= 1 << v6;
    v5 = PopWorkerStatus;
    v3 = PopWorkerStatus;
  }
  PopWorkerPending |= v4;
  KeReleaseSpinLock(&PopWorkerSpinLock, v2);
}
