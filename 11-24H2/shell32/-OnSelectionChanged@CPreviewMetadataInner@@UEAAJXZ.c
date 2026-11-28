/*
 * XREFs of ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1800EBC40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800EBEA0 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnSelectionChanged(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 29) = -1;
  SafeRelease<IViewSettings>((__int64 *)this + 15);
  *((_DWORD *)this + 28) = 1;
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 232));
  return 0LL;
}
