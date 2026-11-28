/*
 * XREFs of CUndoCommand_CreateInstance @ 0x180182860
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CUndoRedoCommand@@QEAA@H@Z @ 0x18018297C (--0CUndoRedoCommand@@QEAA@H@Z.c)
 *     ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x1801829D0 (-Release@CUndoRedoCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CUndoCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CUndoRedoCommand *v6; // rax
  CUndoRedoCommand *v7; // rax
  CUndoRedoCommand *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUndoRedoCommand *)operator new(0x28uLL);
  if ( v6 )
  {
    v7 = CUndoRedoCommand::CUndoRedoCommand(v6, 1);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, a2, a3);
      CUndoRedoCommand::Release(v8);
    }
  }
  return v5;
}
