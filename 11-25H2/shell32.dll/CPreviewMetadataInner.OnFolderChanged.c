/*
 * XREFs of ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 */

__int64 __fastcall CPreviewMetadataInner::OnFolderChanged(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 232));
  return 0LL;
}
