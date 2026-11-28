/*
 * XREFs of ?OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1800EBC00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnNavigateAway(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 18) = -1;
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  return 0LL;
}
