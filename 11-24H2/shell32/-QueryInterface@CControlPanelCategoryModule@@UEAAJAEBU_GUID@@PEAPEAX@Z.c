/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180235B30
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024CC10 (-QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024CC30 (-QueryInterface@CControlPanelCategoryModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024CC50 (-QueryInterface@CControlPanelCategoryModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CControlPanelCategoryModule::QueryInterface(CFrameModule *this, IID *riid, void **ppv)
{
  return CFrameModule::QueryInterface(this, riid, ppv);
}
