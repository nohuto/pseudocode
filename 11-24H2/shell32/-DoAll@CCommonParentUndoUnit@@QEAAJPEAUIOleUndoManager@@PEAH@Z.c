/*
 * XREFs of ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x180302830
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x180302750 (-Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180303050 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180303490 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180160170 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonParentUndoUnit::DoAll(CCommonParentUndoUnit *this, struct IOleUndoManager *a2, int *a3)
{
  unsigned __int8 v3; // si
  int v5; // ebx
  CCommonParentUndoUnit *i; // rbp
  struct IOleUndoUnit *v8; // rax
  struct IOleUndoUnit *v9; // r14

  v3 = 0;
  v5 = 0;
  for ( i = this; ; this = i )
  {
    v8 = CCommonParentUndoUnit::_PopStack(this);
    v9 = v8;
    if ( !v8 || v5 < 0 )
      break;
    v5 = ((__int64 (__fastcall *)(struct IOleUndoUnit *, struct IOleUndoManager *))v8->lpVtbl->Do)(v8, a2);
    if ( v5 >= 0 )
      v3 = 1;
    ((void (__fastcall *)(struct IOleUndoUnit *))v9->lpVtbl->Release)(v9);
  }
  if ( a3 )
    *a3 = v3;
  return (unsigned int)v5;
}
