/*
 * XREFs of ?TryConvertToTriggerType@ScenarioDbObjectTypeToTypeConverter@Diagnostics@Microsoft@@SA?AV?$optional@VTriggerType@Diagnostics@Microsoft@@@std@@VScenarioDbObjectType@23@@Z @ 0x18010BDF0
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180063B4C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18026FECC (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDbObjectTypeToTypeConverter::TryConvertToTriggerType(
        __int64 a1,
        __int16 a2)
{
  __int64 result; // rax

  if ( a2 == 2 )
  {
    *(_WORD *)a1 = 256;
    return a1;
  }
  if ( a2 == 3 )
  {
    *(_WORD *)a1 = 257;
    return a1;
  }
  result = a1;
  if ( a2 == 4 )
    *(_WORD *)a1 = 258;
  else
    *(_BYTE *)(a1 + 1) = 0;
  return result;
}
