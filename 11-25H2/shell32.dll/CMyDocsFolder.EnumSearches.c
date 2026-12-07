/*
 * XREFs of ?EnumSearches@CMyDocsFolder@@UEAAJPEAPEAUIEnumExtraSearch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CMyDocsFolder@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMyDocsFolder::EnumSearches(CMyDocsFolder *this, struct IEnumExtraSearch **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct IEnumExtraSearch **))(**((_QWORD **)this + 5) + 112LL))(
             *((_QWORD *)this + 5),
             a2);
  }
  return result;
}
