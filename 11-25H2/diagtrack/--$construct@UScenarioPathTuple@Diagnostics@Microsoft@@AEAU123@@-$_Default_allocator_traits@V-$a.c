/*
 * XREFs of ??$construct@UScenarioPathTuple@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@1@QEAUScenarioPathTuple@Diagnostics@Microsoft@@AEAU345@@Z @ 0x1802750AC
 * Callers:
 *     ??$_Uninitialized_copy_n@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@_K0AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x180274E24 (--$_Uninitialized_copy_n@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>::construct<Microsoft::Diagnostics::ScenarioPathTuple,Microsoft::Diagnostics::ScenarioPathTuple &>(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3)
{
  *a2 = *a3;
  a2[1] = a3[1];
  return std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)(a2 + 8), (__int64)(a3 + 8));
}
