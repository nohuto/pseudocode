/*
 * XREFs of ?OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1801336B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnNavigateAway(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 18) = -1;
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  return 0LL;
}
