/*
 * XREFs of ??$_Emplace_one_at_back@AEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAAEAJAEBJ@Z @ 0x180199E08
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A40B0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$emplace_back@AEBJ@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z @ 0x18031DEA0 (--$emplace_back@AEBJ@-$vector@JV-$allocator@J@std@@@std@@QEAAAEAJAEBJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<long>::_Emplace_one_at_back<long const &>(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rdx
  __int64 result; // rax

  v3 = *(_DWORD **)(a1 + 8);
  if ( v3 == *(_DWORD **)(a1 + 16) )
    return std::vector<long>::_Emplace_reallocate<long>(a1, v3, a2);
  *v3 = *a2;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 4;
  return result;
}
