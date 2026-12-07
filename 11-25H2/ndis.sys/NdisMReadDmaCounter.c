/*
 * XREFs of NdisMReadDmaCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

ULONG __stdcall NdisMReadDmaCounter(NDIS_HANDLE MiniportDmaHandle)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(*((_QWORD *)MiniportDmaHandle + 4) + 8LL) + 80LL))();
}
