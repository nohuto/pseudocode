/*
 * XREFs of ?QueryInterface@CMergedFldrContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CMergedFldrContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMergedFldrContextMenu::QueryInterface(
        CMergedFldrContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CMergedFldrContextMenu::QueryInterface'::`2'::qit, a2, a3);
}
