/*
 * XREFs of ??1CDropSource@@AEAA@XZ @ 0x18028F538
 * Callers:
 *     ?Release@CDropSource@@UEAAKXZ @ 0x18028FF60 (-Release@CDropSource@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDropSource::~CDropSource(CDropSource *this)
{
  *(_QWORD *)this = &CDropSource::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
}
