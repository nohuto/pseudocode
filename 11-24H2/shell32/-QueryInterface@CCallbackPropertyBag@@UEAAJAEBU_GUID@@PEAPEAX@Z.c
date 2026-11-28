/*
 * XREFs of ?QueryInterface@CCallbackPropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003ED00
 * Callers:
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18003DCD0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18003DFE0 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCallbackPropertyBag::QueryInterface(CCallbackPropertyBag *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCallbackPropertyBag::QueryInterface'::`2'::qit, a2, a3);
}
