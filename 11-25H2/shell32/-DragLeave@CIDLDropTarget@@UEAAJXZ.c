/*
 * XREFs of ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x1801D98D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CIDLDropTarget::DragLeave(CIDLDropTarget *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  return 0LL;
}
