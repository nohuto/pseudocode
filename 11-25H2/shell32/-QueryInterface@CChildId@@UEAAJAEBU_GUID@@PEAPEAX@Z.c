/*
 * XREFs of ?QueryInterface@CChildId@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CChildId::QueryInterface(CChildId *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CChildId::QueryInterface'::`2'::qit, a2, a3);
}
