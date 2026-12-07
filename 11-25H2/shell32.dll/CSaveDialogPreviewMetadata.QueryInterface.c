/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CSaveDialogPreviewMetadata::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CControlPanelCategoryModule::QueryInterface((CFrameModule *)(a1 - 200), a2, a3);
}
