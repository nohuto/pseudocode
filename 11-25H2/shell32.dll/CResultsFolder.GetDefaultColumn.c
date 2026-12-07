/*
 * XREFs of ?GetDefaultColumn@CResultsFolder@@UEAAJKPEAK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::GetDefaultColumn(
        CResultsFolder *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 result; // rax

  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, unsigned int *))(**((_QWORD **)this + 16) + 120LL))(
             *((_QWORD *)this + 16),
             a2,
             a3,
             a4);
  }
  return result;
}
