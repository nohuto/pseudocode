/*
 * XREFs of ??1CEnumOleUndoUnit@@AEAA@XZ @ 0x1801A1AB4
 * Callers:
 *     ?Release@CEnumOleUndoUnit@@UEAAKXZ @ 0x180163140 (-Release@CEnumOleUndoUnit@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x18003C980 (-Release@CUndoManager@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEnumOleUndoUnit::~CEnumOleUndoUnit(CEnumOleUndoUnit *this)
{
  CUndoManager *v1; // rcx
  void (*v2)(void); // rax

  *(_QWORD *)this = &CEnumOleUndoUnit::`vftable';
  v1 = (CUndoManager *)*((_QWORD *)this + 3);
  v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
  if ( (char *)v2 == (char *)CUndoManager::Release )
    CUndoManager::Release(v1);
  else
    v2();
}
