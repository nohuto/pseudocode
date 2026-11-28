/*
 * XREFs of ??$_Uninitialized_copy_n@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@_K0AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1802B238C
 * Callers:
 *     ??$_Assign_counted_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@_K@Z @ 0x1802B1BDC (--$_Assign_counted_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTup.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall std::_Uninitialized_copy_n<Microsoft::Diagnostics::ScenarioPathTuple *>(
        __int64 a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v4; // rsi
  _QWORD *v5; // rdi

  v4 = a2;
  if ( a2 )
  {
    v5 = (_QWORD *)(a1 + 8);
    do
    {
      *a3 = *((_BYTE *)v5 - 8);
      a3[1] = *((_BYTE *)v5 - 7);
      std::wstring::wstring((__int64)(a3 + 8), v5);
      a3 += 40;
      v5 += 5;
      --v4;
    }
    while ( v4 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>((__int64)a3, (__int64)a3);
  return a3;
}
