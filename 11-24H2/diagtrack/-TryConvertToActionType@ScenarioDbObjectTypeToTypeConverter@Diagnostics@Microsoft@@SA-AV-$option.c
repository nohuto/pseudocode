/*
 * XREFs of ?TryConvertToActionType@ScenarioDbObjectTypeToTypeConverter@Diagnostics@Microsoft@@SA?AV?$optional@VActionType@Diagnostics@Microsoft@@@std@@VScenarioDbObjectType@23@@Z @ 0x180082110
 * Callers:
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x180081C90 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18026FECC (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDbObjectTypeToTypeConverter::TryConvertToActionType(
        __int64 a1,
        unsigned __int16 a2)
{
  char v2; // al

  if ( a2 > 0x1Cu )
  {
    if ( a2 <= 0x24u )
    {
      switch ( a2 )
      {
        case 0x24u:
          *(_WORD *)a1 = 26;
          goto LABEL_31;
        case 0x1Du:
          *(_WORD *)a1 = 19;
          goto LABEL_31;
        case 0x1Eu:
          *(_WORD *)a1 = 20;
          goto LABEL_31;
        case 0x1Fu:
          *(_WORD *)a1 = 21;
          goto LABEL_31;
        case 0x20u:
          *(_WORD *)a1 = 22;
          goto LABEL_31;
        case 0x21u:
          *(_WORD *)a1 = 23;
          goto LABEL_31;
        case 0x22u:
          *(_WORD *)a1 = 24;
          goto LABEL_31;
        case 0x23u:
          *(_WORD *)a1 = 25;
          goto LABEL_31;
      }
    }
    else
    {
      switch ( a2 )
      {
        case '%':
          *(_WORD *)a1 = 27;
          goto LABEL_31;
        case '&':
          *(_WORD *)a1 = 29;
          goto LABEL_31;
        case '\'':
          *(_WORD *)a1 = 28;
          goto LABEL_31;
        case '(':
          *(_WORD *)a1 = 30;
          goto LABEL_31;
        case '.':
          *(_WORD *)a1 = 31;
          goto LABEL_31;
        case '/':
          *(_WORD *)a1 = 13;
          goto LABEL_31;
        case '0':
          *(_WORD *)a1 = 32;
          goto LABEL_31;
      }
    }
  }
  else
  {
    if ( a2 == 28 )
    {
      *(_WORD *)a1 = 18;
      goto LABEL_31;
    }
    if ( a2 > 0x14u )
    {
      switch ( a2 )
      {
        case 0x15u:
          *(_WORD *)a1 = 10;
          goto LABEL_31;
        case 0x16u:
          *(_WORD *)a1 = 11;
          goto LABEL_31;
        case 0x17u:
          *(_WORD *)a1 = 12;
          goto LABEL_31;
        case 0x18u:
          *(_WORD *)a1 = 14;
          goto LABEL_31;
        case 0x19u:
          *(_WORD *)a1 = 15;
          goto LABEL_31;
        case 0x1Au:
          *(_WORD *)a1 = 16;
          goto LABEL_31;
        case 0x1Bu:
          *(_WORD *)a1 = 17;
          goto LABEL_31;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 0x14u:
          *(_WORD *)a1 = 9;
          goto LABEL_31;
        case 0xCu:
          *(_WORD *)a1 = 0;
          goto LABEL_31;
        case 0xDu:
          v2 = 1;
          *(_WORD *)a1 = 1;
          goto LABEL_23;
        case 0xEu:
          *(_WORD *)a1 = 2;
          goto LABEL_31;
        case 0xFu:
          *(_WORD *)a1 = 4;
          goto LABEL_31;
        case 0x10u:
          *(_WORD *)a1 = 5;
          goto LABEL_31;
        case 0x11u:
          *(_WORD *)a1 = 6;
          goto LABEL_31;
        case 0x12u:
          *(_WORD *)a1 = 7;
          goto LABEL_31;
        case 0x13u:
          *(_WORD *)a1 = 8;
LABEL_31:
          *(_BYTE *)(a1 + 2) = 1;
          return a1;
      }
    }
  }
  v2 = 0;
LABEL_23:
  *(_BYTE *)(a1 + 2) = v2;
  return a1;
}
