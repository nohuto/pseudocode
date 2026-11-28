/*
 * XREFs of ?QueryInterface@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801677F0
 * Callers:
 *     ?QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026B820 (-QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026B830 (-QueryInterface@CSafeServiceSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeServiceSite::QueryInterface(CSafeServiceSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180622540, a2, a3);
}
