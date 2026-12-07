/*
 * XREFs of EmonReleaseProfileResources
 * Callers:
 *     <none>
 * Callees:
 *     EmonReleaseProfileResourcesInternal
 *     HalpMmAllocCtxFree
 *     HalpPmuGetNumberOfReservedCounters
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall EmonReleaseProfileResources(_QWORD *a1, _DWORD *a2)
{
  int NumberOfReservedCounters; // ebp
  int v5; // edi
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rcx

  NumberOfReservedCounters = HalpPmuGetNumberOfReservedCounters((__int64)a1);
  v5 = EmonReleaseProfileResourcesInternal((__int64)a1);
  if ( v5 >= 0 )
  {
    *a2 = NumberOfReservedCounters;
    v6 = KeAcquireSpinLockRaiseToDpc(&EmonReservedResourcesLock);
    v7 = *a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v8 = (_QWORD *)a1[1], (_QWORD *)*v8 != a1) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    KeReleaseSpinLock(&EmonReservedResourcesLock, v6);
    HalpMmAllocCtxFree(v9, (__int64)a1);
  }
  return (unsigned int)v5;
}
