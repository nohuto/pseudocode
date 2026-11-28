/*
 * XREFs of ?QueryInterface@CSyncCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180196BB0
 * Callers:
 *     ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7C20 (-QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7C30 (-QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncCommandState::QueryInterface(CSyncCommandState *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CSyncCommandState::QueryInterface'::`2'::qit, a2, a3);
}
