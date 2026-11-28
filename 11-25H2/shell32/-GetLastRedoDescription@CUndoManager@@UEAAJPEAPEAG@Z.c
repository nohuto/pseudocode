/*
 * XREFs of ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180136560
 * Callers:
 *     <none>
 * Callees:
 *     ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1801365C4 (-_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::GetLastRedoDescription(CUndoManager *this, unsigned __int16 **a2)
{
  __int64 v2; // r8
  unsigned int v4; // ebx
  struct IOleUndoUnit *v6; // rax

  v2 = *((_QWORD *)this + 25);
  if ( v2 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  }
  else
  {
    *a2 = 0LL;
    v4 = -2147467259;
    v6 = CCommonParentUndoUnit::_PeekStack((CUndoManager *)((char *)this + 104));
    if ( !v6 )
      return v4;
    return ((unsigned int (__fastcall *)(struct IOleUndoUnit *))v6->lpVtbl->GetDescription)(v6);
  }
}
