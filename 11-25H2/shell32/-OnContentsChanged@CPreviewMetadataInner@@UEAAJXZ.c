/*
 * XREFs of ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180062560
 * Callers:
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180061340 (-DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180061BE0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x180060BD0 (-_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180133950 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnContentsChanged(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner *v1; // rbx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v1 = (CPreviewMetadataInner *)((char *)this - 232);
  if ( (int)CPreviewMetadataInner::_GetSelectedCount((CPreviewMetadataInner *)((char *)this - 232), &v3) >= 0 && !v3 )
    CPreviewMetadataInner::_RefreshMetadata(v1);
  return 0LL;
}
