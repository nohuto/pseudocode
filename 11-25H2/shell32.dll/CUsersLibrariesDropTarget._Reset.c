/*
 * XREFs of ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ
 * Callers:
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CUsersLibrariesDropTarget::_Reset(CUsersLibrariesDropTarget *this)
{
  SafeRelease<IViewSettings>((IUnknown *)this + 11);
  SafeRelease<IViewSettings>((IUnknown *)this + 10);
}
