/*
 * XREFs of ?QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EFA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorageEnum::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDynamicStorageEnum::QueryInterface((CDynamicStorageEnum *)(a1 - 8), a2, a3);
}
