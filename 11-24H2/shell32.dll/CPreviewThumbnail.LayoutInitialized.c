/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ
 */

__int64 __fastcall CPreviewThumbnail::LayoutInitialized(IUnknown **this)
{
  CPreviewThumbnail::_UpdateLayoutPos(this - 29);
  return 0LL;
}
