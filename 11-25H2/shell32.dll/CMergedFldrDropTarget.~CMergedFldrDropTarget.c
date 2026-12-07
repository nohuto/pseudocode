/*
 * XREFs of ??1CMergedFldrDropTarget@@AEAA@XZ
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMergedFldrDropTarget::~CMergedFldrDropTarget(CMergedFldrDropTarget *this)
{
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
