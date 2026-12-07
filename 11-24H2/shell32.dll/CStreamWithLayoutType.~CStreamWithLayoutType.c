/*
 * XREFs of ??1CStreamWithLayoutType@@AEAA@XZ
 * Callers:
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CStreamWithLayoutType::~CStreamWithLayoutType(CStreamWithLayoutType *this)
{
  *(_QWORD *)this = &CStreamWithLayoutType::`vftable'{for `IStream'};
  *((_QWORD *)this + 1) = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
