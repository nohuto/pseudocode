/*
 * XREFs of ?QueryInterface@CCommandStoreShimBase@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCommandStoreShimBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCommandStoreShimBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommandStoreShimBase::QueryInterface((CCommandStoreShimBase *)(a1 - 40), a2, a3);
}
