/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4380
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180350450 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180350470 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180350490 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803504B0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803504D0 (-QueryInterface@CSaveDialogPreviewMetadataInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CInfoPaneInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150250 (-QueryInterface@CInfoPaneInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CSaveDialogPreviewMetadataInner::QueryInterface(
        CSaveDialogPreviewMetadataInner *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180611840, riid, ppv);
  if ( result < 0 )
    return CInfoPaneInner::QueryInterface(this, riid, ppv);
  return result;
}
