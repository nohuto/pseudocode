/*
 * XREFs of ??1CPinnedListEnum@@AEAA@XZ
 * Callers:
 *     ?Release@CPinnedListEnum@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPinnedListEnum::~CPinnedListEnum(CPinnedListEnum *this)
{
  *(_QWORD *)this = &CPinnedListEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
}
