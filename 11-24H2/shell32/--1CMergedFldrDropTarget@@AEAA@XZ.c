/*
 * XREFs of ??1CMergedFldrDropTarget@@AEAA@XZ @ 0x1803EAE18
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x1803EC9B0 (-Release@CMergedFldrDropTarget@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMergedFldrDropTarget::~CMergedFldrDropTarget(CMergedFldrDropTarget *this)
{
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
