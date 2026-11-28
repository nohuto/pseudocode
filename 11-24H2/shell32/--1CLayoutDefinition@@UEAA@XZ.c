/*
 * XREFs of ??1CLayoutDefinition@@UEAA@XZ @ 0x180424E80
 * Callers:
 *     ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x180424FD0 (--_GCLayoutDefinition@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1800733B0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLayoutDefinition::~CLayoutDefinition(CLayoutDefinition *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_QWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
