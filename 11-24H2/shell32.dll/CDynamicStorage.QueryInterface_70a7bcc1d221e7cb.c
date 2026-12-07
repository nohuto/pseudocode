/*
 * XREFs of ?QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDynamicStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CDynamicStorage::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDynamicStorage::QueryInterface((CDynamicStorage *)(a1 - 8), a2, a3);
}
