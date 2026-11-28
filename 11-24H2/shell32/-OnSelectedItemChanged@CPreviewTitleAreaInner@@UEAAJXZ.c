/*
 * XREFs of ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1800EBBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnSelectedItemChanged(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 16) = -1;
  SafeRelease<IViewSettings>((__int64 *)this + 9);
  *((_BYTE *)this + 16) = 1;
  return CPreviewTitleAreaInner::_RefreshMetadata((CPreviewTitleAreaInner *)((char *)this - 232));
}
