/*
 * XREFs of ?OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1801D8680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::OnFolderChanged(CPreviewThumbnailInner *this)
{
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 240), 0, 0);
}
