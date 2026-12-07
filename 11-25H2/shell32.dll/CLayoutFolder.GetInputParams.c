/*
 * XREFs of ?GetInputParams@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLayoutFolder::GetInputParams(LPCITEMIDLIST *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore(this - 10);
  if ( (int)result >= 0 )
  {
    return (**(__int64 (__fastcall ***)(LPCITEMIDLIST, const struct _GUID *, void **))&this[348]->mkid.cb)(
             this[348],
             a2,
             a3);
  }
  return result;
}
