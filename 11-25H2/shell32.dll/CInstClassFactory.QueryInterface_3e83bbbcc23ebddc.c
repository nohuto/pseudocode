/*
 * XREFs of ?QueryInterface@CInstClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CInstClassFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CInstClassFactory@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInstClassFactory::QueryInterface(CInstClassFactory *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CInstClassFactory::QueryInterface'::`2'::qit, a2, a3);
}
