/*
 * XREFs of ?GetDefaultColumnState@CMyDocsFolder@@UEAAJIPEAK@Z @ 0x1803AD930
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CMyDocsFolder@@AEAAJXZ @ 0x1803AE078 (-_GetFolder2@CMyDocsFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMyDocsFolder::GetDefaultColumnState(CMyDocsFolder *this, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax

  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 8));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 5) + 128LL))(
             *((_QWORD *)this + 5),
             a2,
             a3);
  return result;
}
