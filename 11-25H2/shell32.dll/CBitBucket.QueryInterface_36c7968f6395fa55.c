/*
 * XREFs of ?QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CBitBucket@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CBitBucket::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 24), a2, a3);
}
