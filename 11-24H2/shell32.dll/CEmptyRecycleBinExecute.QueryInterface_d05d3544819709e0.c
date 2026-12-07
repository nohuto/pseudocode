/*
 * XREFs of ?QueryInterface@CEmptyRecycleBinExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEmptyRecycleBinExecute::QueryInterface(
        CEmptyRecycleBinExecute *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CEmptyRecycleBinExecute::QueryInterface'::`2'::qit, a2, a3);
}
