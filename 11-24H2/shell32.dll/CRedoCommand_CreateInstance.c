/*
 * XREFs of CRedoCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CUndoRedoCommand@@QEAA@H@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CUndoRedoCommand@@UEAAKXZ
 */

__int64 __fastcall CRedoCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CUndoRedoCommand *v6; // rax
  CUndoRedoCommand *v8; // rax
  CUndoRedoCommand *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUndoRedoCommand *)operator new(0x28uLL);
  if ( v6 )
  {
    v8 = CUndoRedoCommand::CUndoRedoCommand(v6);
    v9 = v8;
    if ( v8 )
    {
      v5 = QISearch(v8, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, a2, a3);
      CUndoRedoCommand::Release(v9);
    }
  }
  return v5;
}
