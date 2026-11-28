/*
 * XREFs of ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180355D00
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18021442C (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 *     ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180355D70 (-QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
    return QISearch(this, &stru_180625AA8, riid, ppv);
  return result;
}
