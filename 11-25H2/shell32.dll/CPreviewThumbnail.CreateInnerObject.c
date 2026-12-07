/*
 * XREFs of ?CreateInnerObject@CPreviewThumbnail@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CPreviewThumbnail::CreateInnerObject(CPreviewThumbnail *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewThumbnailInner,&unsigned short const near * const g_szPreviewThumbnailInner>((void **)a2);
}
