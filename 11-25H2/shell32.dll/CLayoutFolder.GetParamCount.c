/*
 * XREFs of ?GetParamCount@CLayoutFolder@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLayoutFolder::GetParamCount(LPCITEMIDLIST *this, unsigned int *a2)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore(this - 10);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(LPCITEMIDLIST, unsigned int *))(*(_QWORD *)&this[348]->mkid.cb + 40LL))(
             this[348],
             a2);
  }
  return result;
}
