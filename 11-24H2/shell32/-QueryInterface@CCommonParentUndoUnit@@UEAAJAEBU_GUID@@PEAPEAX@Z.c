/*
 * XREFs of ?QueryInterface@CCommonParentUndoUnit@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D64B0
 * Callers:
 *     ?QueryInterface@CCommonParentUndoUnit@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180303000 (-QueryInterface@CCommonParentUndoUnit@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonParentUndoUnit@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180303010 (-QueryInterface@CCommonParentUndoUnit@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonParentUndoUnit@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180303020 (-QueryInterface@CCommonParentUndoUnit@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonParentUndoUnit@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180303030 (-QueryInterface@CCommonParentUndoUnit@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonParentUndoUnit::QueryInterface(
        CCommonParentUndoUnit *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCommonParentUndoUnit::QueryInterface'::`7'::qit, a2, a3);
}
