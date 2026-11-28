/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CE5B0
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803579E0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357A00 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357A20 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357A40 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357A60 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CInfoPaneInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801497A0 (-QueryInterface@CInfoPaneInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CSaveDialogPreviewMetadataInner::QueryInterface(
        CSaveDialogPreviewMetadataInner *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1806281F0, riid, ppv);
  if ( result < 0 )
    return CInfoPaneInner::QueryInterface(this, riid, ppv);
  return result;
}
