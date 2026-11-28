/*
 * XREFs of ??1CMergedFldrDropTarget@@AEAA@XZ @ 0x1803F3238
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x1803F4DD0 (-Release@CMergedFldrDropTarget@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMergedFldrDropTarget::~CMergedFldrDropTarget(CMergedFldrDropTarget *this)
{
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
