/*
 * XREFs of ?CreateInnerObject@CPreviewThumbnail@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180228B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnail::CreateInnerObject(CPreviewThumbnail *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewThumbnailInner,&unsigned short const near * const g_szPreviewThumbnailInner>((void **)a2);
}
