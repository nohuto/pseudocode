/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1801365C4
 * Callers:
 *     ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x180136440 (-GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z.c)
 *     ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x1801364F0 (-GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180136560 (-GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1801B8E10 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PeekStack(CCommonParentUndoUnit *this)
{
  struct _DPA *v1; // rcx
  struct IOleUndoUnit *result; // rax

  v1 = (struct _DPA *)*((_QWORD *)this + 8);
  result = 0LL;
  if ( v1 )
  {
    if ( *(_DWORD *)v1 )
      return (struct IOleUndoUnit *)DPA_GetPtr(v1, *(_DWORD *)v1 - 1);
  }
  return result;
}
