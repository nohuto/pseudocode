/*
 * XREFs of ?_GetStackSize@CCommonParentUndoUnit@@AEAAHXZ
 * Callers:
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::_GetStackSize(CCommonParentUndoUnit *this)
{
  unsigned int *v1; // rdx
  __int64 result; // rax

  v1 = (unsigned int *)*((_QWORD *)this + 8);
  result = 0LL;
  if ( v1 )
  {
    return *v1;
  }
  return result;
}
