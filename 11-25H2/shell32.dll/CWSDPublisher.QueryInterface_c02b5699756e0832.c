/*
 * XREFs of ?QueryInterface@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CWSDPublisher@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWSDPublisher@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWSDPublisher@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWSDPublisher@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWSDPublisher::QueryInterface(CWSDPublisher *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CWSDPublisher::QueryInterface'::`2'::qit, a2, a3);
}
