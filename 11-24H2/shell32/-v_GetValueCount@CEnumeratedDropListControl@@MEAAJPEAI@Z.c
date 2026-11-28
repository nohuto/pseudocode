/*
 * XREFs of ?v_GetValueCount@CEnumeratedDropListControl@@MEAAJPEAI@Z @ 0x180410300
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x18040E520 (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ @ 0x18040E060 (-_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetValueCount(CEnumeratedDropListControl *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 46) + 24LL))(
             *((_QWORD *)this + 46),
             a2);
  return result;
}
