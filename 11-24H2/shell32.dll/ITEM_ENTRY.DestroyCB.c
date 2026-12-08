/*
 * XREFs of ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z
 * Callers:
 *     ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

__int64 __fastcall ITEM_ENTRY::DestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IViewSettings>((IUnknown *)p + 1);
  SafeRelease<IViewSettings>((IUnknown *)p + 2);
  return 1LL;
}
