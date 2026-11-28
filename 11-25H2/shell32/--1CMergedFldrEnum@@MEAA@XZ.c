/*
 * XREFs of ??1CMergedFldrEnum@@MEAA@XZ @ 0x1803F3270
 * Callers:
 *     ??_GCMergedFldrEnum@@MEAAPEAXI@Z @ 0x1803F3320 (--_GCMergedFldrEnum@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMergedFldrEnum::~CMergedFldrEnum(CMergedFldrEnum *this)
{
  *(_QWORD *)this = &CMergedFldrEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
