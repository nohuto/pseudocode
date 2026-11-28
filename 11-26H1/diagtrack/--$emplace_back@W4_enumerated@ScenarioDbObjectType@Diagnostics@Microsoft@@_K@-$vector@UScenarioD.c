/*
 * XREFs of ??$emplace_back@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1802CCFE0
 * Callers:
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E24A0 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 * Callees:
 *     ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1802CCE6C (--$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@-$vector@USc.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::emplace_back<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
        __int64 *a1,
        _WORD *a2,
        __int64 *a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx

  v4 = a1[1];
  if ( v4 == a1[2] )
    return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
             a1,
             v4,
             a2,
             a3);
  v5 = *a3;
  *(_WORD *)v4 = *a2;
  *(_QWORD *)(v4 + 8) = v5;
  v6 = a1[1];
  a1[1] = v6 + 16;
  return (char *)v6;
}
