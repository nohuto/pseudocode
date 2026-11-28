/*
 * XREFs of ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034E770
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180217154 (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 *     ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034E7E0 (-QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::QueryInterface(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CPreviewThumbnailDevirtualizeSelectionWorkItem::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_18060F078, riid, ppv);
  return result;
}
