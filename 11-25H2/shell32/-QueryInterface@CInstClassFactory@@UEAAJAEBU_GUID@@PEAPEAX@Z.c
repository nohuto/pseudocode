/*
 * XREFs of ?QueryInterface@CInstClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180292170
 * Callers:
 *     ?QueryInterface@CInstClassFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180292190 (-QueryInterface@CInstClassFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInstClassFactory@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802921A0 (-QueryInterface@CInstClassFactory@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInstClassFactory::QueryInterface(CInstClassFactory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CInstClassFactory::QueryInterface'::`2'::qit, a2, a3);
}
