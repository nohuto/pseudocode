/*
 * XREFs of ?QueryInterface@CPreviewThumbnailInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CPreviewThumbnailInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewThumbnailInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewThumbnailInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewThumbnailInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewThumbnailInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewThumbnailInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnailInner::QueryInterface(CPreviewThumbnailInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18061E6F0, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
