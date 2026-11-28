/*
 * XREFs of ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ @ 0x1803221A0
 * Callers:
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x1803216B8 (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x180321C30 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CUsersLibrariesDropTarget::_Reset(CUsersLibrariesDropTarget *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  SafeRelease<IViewSettings>((__int64 *)this + 10);
}
