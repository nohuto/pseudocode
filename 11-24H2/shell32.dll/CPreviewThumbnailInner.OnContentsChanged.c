/*
 * XREFs of ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 */

__int64 __fastcall CPreviewThumbnailInner::OnContentsChanged(CPreviewThumbnailInner *this)
{
  CPreviewThumbnailInner *v1; // rbx
  int HasSelection; // eax
  unsigned int v3; // edx

  v1 = (CPreviewThumbnailInner *)((char *)this - 240);
  HasSelection = CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)((char *)this - 240));
  v3 = 0;
  if ( !HasSelection )
  {
    return (unsigned int)CPreviewThumbnailInner::_UpdateItems(v1, 0, 0);
  }
  return v3;
}
