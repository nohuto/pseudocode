/*
 * XREFs of ?OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ @ 0x1801336D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnNavigateAway(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 31) = -1;
  SafeRelease<IViewSettings>((__int64 *)this + 16);
  return 0LL;
}
