/*
 * XREFs of ?QueryInterface@CSaveDialogPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CInfoPaneInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CSaveDialogPreviewMetadataInner::QueryInterface(
        CSaveDialogPreviewMetadataInner *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1806281F0, riid, ppv);
  if ( result < 0 )
  {
    return CInfoPaneInner::QueryInterface(this, riid, ppv);
  }
  return result;
}
