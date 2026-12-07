/*
 * XREFs of ?Open@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@@Z
 * Callers:
 *     ?Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonParentUndoUnit::Open(CCommonParentUndoUnit *this, struct IOleParentUndoUnit *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = 0;
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    return (*(unsigned int (__fastcall **)(__int64, struct IOleParentUndoUnit *))(*(_QWORD *)v4 + 56LL))(v4, a2);
  }
  else
  {
    *((_QWORD *)this + 5) = a2;
    ((void (__fastcall *)(struct IOleParentUndoUnit *))a2->lpVtbl->AddRef)(a2);
  }
  return v3;
}
