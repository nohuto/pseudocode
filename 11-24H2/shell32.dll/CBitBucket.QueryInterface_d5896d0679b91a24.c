/*
 * XREFs of ?QueryInterface@CBitBucket@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CBitBucket@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitBucket@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitBucket@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitBucket@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CBitBucket@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucket::QueryInterface(CBitBucket *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180609500, a2, a3);
}
