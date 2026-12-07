/*
 * XREFs of ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCallbackPropertyBag::QueryInterface(CCallbackPropertyBag *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCallbackPropertyBag::QueryInterface'::`2'::qit, a2, a3);
}
