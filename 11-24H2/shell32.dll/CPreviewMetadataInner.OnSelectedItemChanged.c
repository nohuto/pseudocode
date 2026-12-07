/*
 * XREFs of ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ
 */

__int64 __fastcall CPreviewMetadataInner::OnSelectedItemChanged(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 28) = 1;
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 232));
  return 0LL;
}
