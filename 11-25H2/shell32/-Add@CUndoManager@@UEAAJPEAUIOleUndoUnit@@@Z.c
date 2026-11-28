/*
 * XREFs of ?Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1803094D0
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180309620 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 * Callees:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1801B8E10 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::Add(CUndoManager *this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d
  int v4; // r9d
  CCommonParentUndoUnit *v5; // rcx
  __int64 v7; // r9

  v2 = 0;
  if ( *((_DWORD *)this + 48) )
  {
    v3 = *((_DWORD *)this + 52);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return (unsigned int)-2147467259;
        v5 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v5 = (CUndoManager *)((char *)this + 104);
      }
      return (unsigned int)CCommonParentUndoUnit::Add(v5, a2);
    }
    else
    {
      v7 = *((_QWORD *)this + 27);
      if ( v7 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *))(*(_QWORD *)v7 + 72LL))(
                               *((_QWORD *)this + 27),
                               a2);
      else
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *, __int64))(**((_QWORD **)this + 25)
                                                                                               + 120LL))(
                               *((_QWORD *)this + 25),
                               a2,
                               1LL);
    }
  }
  return v2;
}
