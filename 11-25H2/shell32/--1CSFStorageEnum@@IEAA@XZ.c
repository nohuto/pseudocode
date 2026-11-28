/*
 * XREFs of ??1CSFStorageEnum@@IEAA@XZ @ 0x1805DC7C4
 * Callers:
 *     ?Release@CSFStorageEnum@@UEAAKXZ @ 0x1805DCB80 (-Release@CSFStorageEnum@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFStorageEnum::~CSFStorageEnum(CSFStorageEnum *this)
{
  *(_QWORD *)this = &CSFStorageEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
