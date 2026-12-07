/*
 * XREFs of ?QueryInterface@CSyncCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncCommandState::QueryInterface(CSyncCommandState *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CSyncCommandState::QueryInterface'::`2'::qit, a2, a3);
}
