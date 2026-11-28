/*
 * XREFs of ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x1803035D8
 * Callers:
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180303050 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180303490 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180302E94 (-PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::_AddRedoStackToParent(CUndoManager *this)
{
  _QWORD *v1; // rdi
  int v2; // esi
  struct IOleUndoUnit *v3; // rbx
  struct IOleUndoUnit *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  v1 = (_QWORD *)((char *)this + 200);
  v2 = CCommonParentUndoUnit::PopItem((CUndoManager *)((char *)this + 104), &v5);
  if ( v2 < 0
    || (v3 = v5,
        v2 = (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *))(*(_QWORD *)*v1 + 128LL))(*v1, v5),
        ((void (__fastcall *)(struct IOleUndoUnit *))v3->lpVtbl->Release)(v3),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v1 + 56LL))(*v1, 0LL);
  }
  return (unsigned int)v2;
}
