/*
 * XREFs of ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ
 * Callers:
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 */

__int64 __fastcall CPreviewMetadataInner::OnContentsChanged(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner *v1; // rbx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v1 = (CPreviewMetadataInner *)((char *)this - 232);
  if ( (int)CPreviewMetadataInner::_GetSelectedCount((CPreviewMetadataInner *)((char *)this - 232), &v3) >= 0 && !v3 )
  {
    CPreviewMetadataInner::_RefreshMetadata(v1);
  }
  return 0LL;
}
