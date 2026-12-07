/*
 * XREFs of HalpExtEnvMarkHiberRegions
 * Callers:
 *     HaliLocateHiberRanges
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PoSetHiberRange
 */

void __fastcall HalpExtEnvMarkHiberRegions(PVOID MemoryMap)
{
  __int64 i; // rbx
  KIRQL v3; // al
  __int64 *v4; // rbx
  KIRQL v5; // si

  if ( MemoryMap )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&ExtEnvAllocationLock);
    v4 = (__int64 *)ExtEnvLockList;
    v5 = v3;
    while ( v4 != &ExtEnvLockList )
    {
      PoSetHiberRange(MemoryMap, 2u, v4 + 2, 8uLL, 'IlaH');
      v4 = (__int64 *)*v4;
    }
    KeReleaseSpinLock(&ExtEnvAllocationLock, v5);
  }
  else
  {
    for ( i = ExtEnvAllocationList; (__int64 *)i != &ExtEnvAllocationList; i = *(_QWORD *)i )
    {
      PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(i + 16), *(_QWORD *)(i + 40), 'IlaH');
    }
  }
}
