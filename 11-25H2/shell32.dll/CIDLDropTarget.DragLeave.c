/*
 * XREFs of ?DragLeave@CIDLDropTarget@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

__int64 __fastcall CIDLDropTarget::DragLeave(CIDLDropTarget *this)
{
  SafeRelease<IViewSettings>((IUnknown *)this + 7);
  return 0LL;
}
