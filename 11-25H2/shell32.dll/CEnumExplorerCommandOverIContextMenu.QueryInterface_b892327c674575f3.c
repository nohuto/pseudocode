/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumExplorerCommandOverIContextMenu::QueryInterface(
        CEnumExplorerCommandOverIContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180656E50, a2, a3);
}
