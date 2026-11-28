/*
 * XREFs of ??1CStreamWithLayoutType@@AEAA@XZ @ 0x180189438
 * Callers:
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x18001D860 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CStreamWithLayoutType::~CStreamWithLayoutType(CStreamWithLayoutType *this)
{
  *(_QWORD *)this = &CStreamWithLayoutType::`vftable'{for `IStream'};
  *((_QWORD *)this + 1) = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
