/*
 * XREFs of ??_GCUndoRedoCommand@@UEAAPEAXI@Z @ 0x1801E01C4
 * Callers:
 *     ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x18017AF60 (-Release@CUndoRedoCommand@@UEAAKXZ.c)
 *     ??_ECUndoRedoCommand@@WBA@EAAPEAXI@Z @ 0x1803A4540 (--_ECUndoRedoCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CUndoRedoCommand *__fastcall CUndoRedoCommand::`scalar deleting destructor'(CUndoRedoCommand *this, char a2)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
