/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ
 * Callers:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z
 *     ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z
 *     ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z
 * Callees:
 *     DPA_GetPtr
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
    {
      return (struct IOleUndoUnit *)DPA_GetPtr(v1, *(_DWORD *)v1 - 1);
    }
  }
  return result;
}
