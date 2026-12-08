/*
 * XREFs of ?OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

__int64 __fastcall CPreviewMetadataInner::OnNavigateAway(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 31) = -1;
  SafeRelease<IViewSettings>((IUnknown *)this + 16);
  return 0LL;
}
