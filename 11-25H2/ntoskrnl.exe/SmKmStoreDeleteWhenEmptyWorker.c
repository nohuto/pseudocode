/*
 * XREFs of SmKmStoreDeleteWhenEmptyWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 *     SmKmStoreDelete
 *     SmKmStoreRefFromStoreIndex
 */

__int64 __fastcall SmKmStoreDeleteWhenEmptyWorker(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rax

  v1 = *(_QWORD *)(a1 + 56);
  v2 = *(_DWORD *)(a1 + 64);
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  v3 = SmKmStoreRefFromStoreIndex(v1, v2);
  SmKmStoreDelete(v1, *(_DWORD *)(*(_QWORD *)v3 + 6816LL), 0);
  return guard_dispatch_icall_no_overrides(v1, 0LL, 9LL);
}
