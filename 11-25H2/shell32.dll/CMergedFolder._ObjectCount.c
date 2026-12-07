/*
 * XREFs of ?_ObjectCount@CMergedFolder@@AEBAHXZ
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_ObjectCount(CMergedFolder *this)
{
  unsigned int *v1; // rdx
  __int64 result; // rax

  v1 = (unsigned int *)*((_QWORD *)this + 17);
  result = 0LL;
  if ( v1 )
  {
    return *v1;
  }
  return result;
}
