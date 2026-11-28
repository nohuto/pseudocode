/*
 * XREFs of ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ @ 0x180329730
 * Callers:
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x180328C48 (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1803291C0 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CUsersLibrariesDropTarget::_Reset(CUsersLibrariesDropTarget *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  SafeRelease<IViewSettings>((__int64 *)this + 10);
}
