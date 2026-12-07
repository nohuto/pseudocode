/*
 * XREFs of ?OnNextAdd@CCommonParentUndoUnit@@UEAAJXZ
 * Callers:
 *     ?OnNextAdd@CCommonParentUndoUnit@@WBA@EAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonParentUndoUnit::OnNextAdd(CCommonParentUndoUnit *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 5);
  result = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  }
  return result;
}
