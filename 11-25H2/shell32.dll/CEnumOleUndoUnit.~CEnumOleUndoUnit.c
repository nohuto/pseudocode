/*
 * XREFs of ??1CEnumOleUndoUnit@@AEAA@XZ
 * Callers:
 *     ?Release@CEnumOleUndoUnit@@UEAAKXZ
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEnumOleUndoUnit::~CEnumOleUndoUnit(CEnumOleUndoUnit *this)
{
  CUndoManager *v1; // rcx
  void (*v2)(void); // rax

  *(_QWORD *)this = &CEnumOleUndoUnit::`vftable';
  v1 = (CUndoManager *)*((_QWORD *)this + 3);
  v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
  if ( (char *)v2 == (char *)CUndoManager::Release )
  {
    CUndoManager::Release(v1);
  }
  else
  {
    v2();
  }
}
