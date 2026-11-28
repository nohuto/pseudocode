/*
 * XREFs of ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180357930
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180133950 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnSelectedItemChanged(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 28) = 1;
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 232));
  return 0LL;
}
