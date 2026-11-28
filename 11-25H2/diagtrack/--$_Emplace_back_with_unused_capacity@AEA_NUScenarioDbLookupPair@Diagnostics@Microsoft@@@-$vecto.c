/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18018F340
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C39D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800DD1F0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$_Construct_in_place@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@YAXAEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@0@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18018F368 (--$_Construct_in_place@U-$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@AEA_NUScenar.c)
 */

__int64 __fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Emplace_back_with_unused_capacity<bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  std::_Construct_in_place<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>,bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
    *(_QWORD *)(a1 + 8),
    a2,
    a3,
    a1);
  result = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v3 + 8) = result + 24;
  return result;
}
