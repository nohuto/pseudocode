/*
 * XREFs of ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x1801C6E00
 * Callers:
 *     ?Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x18015FE00 (-Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z.c)
 * Callees:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1801BEC50 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Close(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2, int a3)
{
  __int64 v5; // rcx
  int v7; // ebx
  struct IOleUndoUnit *v8; // rdi

  v5 = *((_QWORD *)this + 5);
  v7 = 1;
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    if ( v7 >= 1 )
    {
      v8 = (struct IOleUndoUnit *)*((_QWORD *)this + 5);
      if ( v8 == a2 )
      {
        v7 = 0;
        *((_QWORD *)this + 5) = 0LL;
        if ( a3 )
          v7 = CCommonParentUndoUnit::Add(this, v8);
        ((void (__fastcall *)(struct IOleUndoUnit *))v8->lpVtbl->Release)(v8);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)v7;
}
