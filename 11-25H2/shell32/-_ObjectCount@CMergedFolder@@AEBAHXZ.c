/*
 * XREFs of ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x1800BF208
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x18000E424 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF0EC (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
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
    return *v1;
  return result;
}
