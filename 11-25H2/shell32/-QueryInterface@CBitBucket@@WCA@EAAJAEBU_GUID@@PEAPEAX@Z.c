/*
 * XREFs of ?QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EA670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucket::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 32), a2, a3);
}
