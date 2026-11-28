/*
 * XREFs of ?TryConvertToTriggerType@ScenarioDbObjectTypeToTypeConverter@Diagnostics@Microsoft@@SA?AV?$optional@VTriggerType@Diagnostics@Microsoft@@@std@@VScenarioDbObjectType@23@@Z @ 0x180153890
 * Callers:
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x18002406C (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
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
