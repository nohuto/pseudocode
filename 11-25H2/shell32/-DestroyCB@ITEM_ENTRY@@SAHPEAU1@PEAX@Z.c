/*
 * XREFs of ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z @ 0x18022C780
 * Callers:
 *     ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z @ 0x180193430 (-DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall ITEM_ENTRY::DestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IViewSettings>(p + 1);
  SafeRelease<IViewSettings>(p + 2);
  return 1LL;
}
