/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180597C30
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x1805793F0 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DAD_DragLeave @ 0x180291030 (DAD_DragLeave.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180598150 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateDropTarget::DragLeave(CDelegateDropTarget *this)
{
  (*(void (__fastcall **)(CDelegateDropTarget *, __int64, _QWORD))(*(_QWORD *)this + 64LL))(this, 2LL, 0LL);
  CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  DAD_DragLeave();
  return 0LL;
}
