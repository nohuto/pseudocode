/*
 * XREFs of ??$_Uninitialized_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x180167598
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18017028C (--$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Di.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 */

_BYTE *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioPathTuple *>(
        __int64 a1,
        __int64 a2,
        _BYTE *a3)
{
  _BYTE *v3; // rbx
  __int64 v4; // rdx
  _BYTE *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r9

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 8;
    v5 = &a3[-a1];
    do
    {
      *v3 = *(_BYTE *)(v4 - 8);
      v5[v4 - 7] = *(_BYTE *)(v4 - 7);
      std::wstring::wstring((__int64)&v5[v4], v4);
      v4 = v6 + 40;
      v3 += 40;
    }
    while ( v4 - 8 != v7 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v3, v3);
  return v3;
}
