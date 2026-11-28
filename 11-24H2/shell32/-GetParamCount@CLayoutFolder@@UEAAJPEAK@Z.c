/*
 * XREFs of ?GetParamCount@CLayoutFolder@@UEAAJPEAK@Z @ 0x1804259A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ @ 0x180427198 (-_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutFolder::GetParamCount(CLayoutFolder *this, unsigned int *a2)
{
  __int64 result; // rax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 80));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 348) + 40LL))(
             *((_QWORD *)this + 348),
             a2);
  return result;
}
