/*
 * XREFs of ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

__int64 __fastcall CItemThumbnail::s_ChildIdAndItemDestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IViewSettings>((IUnknown *)p);
  SafeRelease<IViewSettings>((IUnknown *)p + 1);
  return 1LL;
}
