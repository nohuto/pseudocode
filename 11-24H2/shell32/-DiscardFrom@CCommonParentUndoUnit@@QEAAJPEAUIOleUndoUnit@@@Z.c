/*
 * XREFs of ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180160080
 * Callers:
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18015FF60 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180302600 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180303050 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180303490 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180160170 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonParentUndoUnit::DiscardFrom(int **this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // edi
  CCommonParentUndoUnit *v4; // rbx
  struct IOleUndoUnit *v5; // rax
  int *v7; // rsi
  int v8; // esi
  struct _DPA *v9; // rcx
  struct IOleUndoUnit *v10; // rsi

  v2 = 0;
  v4 = (CCommonParentUndoUnit *)this;
  if ( !*((_DWORD *)this + 18) )
  {
    if ( a2 )
    {
      v7 = this[8];
      if ( !v7 )
        goto LABEL_19;
      v8 = *v7;
      do
        --v8;
      while ( v8 >= 0 && DPA_GetPtr(*((HDPA *)v4 + 8), v8) != a2 );
      if ( v8 >= 0 )
      {
        do
        {
          v9 = (struct _DPA *)*((_QWORD *)v4 + 8);
          if ( v9 && *(int *)v9 > 0 )
            v10 = (struct IOleUndoUnit *)DPA_DeletePtr(v9, *(_DWORD *)v9 - 1);
          else
            v10 = 0LL;
          ((void (__fastcall *)(struct IOleUndoUnit *))v10->lpVtbl->Release)(v10);
        }
        while ( v10 != a2 );
      }
      else
      {
LABEL_19:
        if ( *((struct IOleUndoUnit **)v4 + 5) == a2 )
          SafeRelease<IViewSettings>((__int64 *)v4 + 5);
        else
          return (unsigned int)-2147024809;
      }
    }
    else
    {
      *((_DWORD *)this + 18) = 1;
      while ( 1 )
      {
        v5 = CCommonParentUndoUnit::_PopStack((CCommonParentUndoUnit *)this);
        if ( !v5 )
          break;
        ((void (__fastcall *)(struct IOleUndoUnit *))v5->lpVtbl->Release)(v5);
        this = (int **)v4;
      }
      SafeRelease<IViewSettings>((__int64 *)v4 + 5);
      *((_DWORD *)v4 + 18) = 0;
    }
  }
  return v2;
}
