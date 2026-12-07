/*
 * XREFs of ?QueryInterface@CEnumIDListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CEnumIDListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumIDListBase::QueryInterface(CEnumIDListBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CEnumIDListBase::QueryInterface'::`2'::qit, a2, a3);
}
