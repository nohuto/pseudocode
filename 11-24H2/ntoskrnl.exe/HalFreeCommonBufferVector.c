/*
 * XREFs of HalFreeCommonBufferVector
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpDmaDereferenceDomainObject
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeReleaseSpinLock
 *     MiFreePagesFromMdl
 *     MmUnmapLockedPages
 */

void __fastcall HalFreeCommonBufferVector(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  unsigned __int8 CurrentIrql; // al
  KIRQL v5; // al
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v2 = *(_QWORD **)(a2 + 32);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1DCu, 1uLL, CurrentIrql, 0LL, 0LL);
  }
  v5 = KeAcquireSpinLockRaiseToDpc(v2 + 13);
  v6 = *(_QWORD *)a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || (v7 = *(_QWORD **)(a2 + 8), *v7 != a2) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  KeReleaseSpinLock(v2 + 13, v5);
  if ( *(_BYTE *)(a2 + 72) )
  {
    guard_dispatch_icall_no_overrides(v2[5]);
  }
  HalpDmaDereferenceDomainObject(v2);
  MmUnmapLockedPages(*(PVOID *)(a2 + 48), *(PMDL *)(a2 + 40));
  MiFreePagesFromMdl(*(_QWORD *)(a2 + 40), 0, 0, 0LL);
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  HalpMmAllocCtxFree(v8, *(_QWORD *)(a2 + 64));
  HalpMmAllocCtxFree(v9, a2);
}
