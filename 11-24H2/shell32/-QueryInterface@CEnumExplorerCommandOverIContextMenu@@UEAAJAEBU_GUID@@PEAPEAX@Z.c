/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E8A30
 * Callers:
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E8A50 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E8A60 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumExplorerCommandOverIContextMenu::QueryInterface(
        CEnumExplorerCommandOverIContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18063FA00, a2, a3);
}
