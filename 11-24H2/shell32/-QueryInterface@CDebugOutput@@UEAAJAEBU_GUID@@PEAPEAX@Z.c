/*
 * XREFs of ?QueryInterface@CDebugOutput@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E64C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDebugOutput::QueryInterface(CDebugOutput *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CDebugOutput::QueryInterface'::`2'::qit, a2, a3);
}
