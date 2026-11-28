/*
 * XREFs of ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x18028C020
 * Callers:
 *     ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18028C690 (-Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z.c)
 *     DAD_DragLeave @ 0x180291030 (DAD_DragLeave.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E43A8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CDragDropHelper::DragLeave(CDragDropHelper *this)
{
  CDragDropHelper::_FreeDragData((CDragDropHelper *)((char *)this - 8));
  SafeRelease<IViewSettings>((__int64 *)this + 19);
  return 0LL;
}
