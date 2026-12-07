/*
 * XREFs of ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ
 * Callers:
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z
 */

__int64 __fastcall CPreviewThumbnailInner::_HasSelection(CPreviewThumbnailInner *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)CPreviewMetadataInner::_GetSelectedCount(this, &v3) >= 0 )
  {
    return v3 != 0;
  }
  return v1;
}
