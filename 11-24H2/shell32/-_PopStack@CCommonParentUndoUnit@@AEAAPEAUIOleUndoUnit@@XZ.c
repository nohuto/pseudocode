/*
 * XREFs of ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180160170
 * Callers:
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180160080 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x180302830 (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180302E94 (-PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z @ 0x1801802DC (-_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z.c)
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PopStack(CCommonParentUndoUnit *this)
{
  struct IOleUndoUnit *v2; // rbx
  struct _DPA *v3; // rcx
  unsigned int MemoryUsage; // eax
  unsigned int v6; // ecx

  v2 = 0LL;
  v3 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    if ( *(int *)v3 > 0 )
      v2 = (struct IOleUndoUnit *)DPA_DeletePtr(v3, *(_DWORD *)v3 - 1);
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v3, v2);
    v6 = *((_DWORD *)this + 19);
    if ( MemoryUsage <= v6 )
      *((_DWORD *)this + 19) = v6 - MemoryUsage;
    else
      *((_DWORD *)this + 19) = 0;
  }
  return v2;
}
