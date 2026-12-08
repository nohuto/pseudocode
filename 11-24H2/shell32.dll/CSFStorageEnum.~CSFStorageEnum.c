/*
 * XREFs of ??1CSFStorageEnum@@IEAA@XZ
 * Callers:
 *     ?Release@CSFStorageEnum@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSFStorageEnum::~CSFStorageEnum(CSFStorageEnum *this)
{
  *(_QWORD *)this = &CSFStorageEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<IViewSettings>((IUnknown *)this + 3);
}
