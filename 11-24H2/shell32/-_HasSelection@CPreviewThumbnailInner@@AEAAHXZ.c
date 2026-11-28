/*
 * XREFs of ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x180032038
 * Callers:
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180032000 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ @ 0x18034ECA8 (-_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x18034ED48 (-_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x180032070 (-_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_HasSelection(CPreviewThumbnailInner *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)CPreviewMetadataInner::_GetSelectedCount(this, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
