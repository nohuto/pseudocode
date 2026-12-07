/*
 * XREFs of ?QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDynamicStorageEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CDynamicStorageEnum::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDynamicStorageEnum::QueryInterface((CDynamicStorageEnum *)(a1 - 8), a2, a3);
}
