/*
 * XREFs of ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18010C4B8
 * Callers:
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x18010B9A0 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x18010BF60 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x18010C130 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18010CB88 (-IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18010CBA8 (-IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18010CC20 (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18010CD24 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ECBEC (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(
        __int64 a1,
        _WORD *a2,
        unsigned __int16 a3)
{
  _WORD *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int16 v6; // r8
  __int16 v8; // r8
  __int16 v9; // r10
  __int64 v10; // rcx
  const char *v11; // r9
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( a3 == 1 )
  {
    *a2 = 1;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(a1, a3) )
  {
    *v3 = 6;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter() )
  {
    *v3 = 13;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsAction() )
  {
    *v3 = 20;
  }
  else if ( v6 == 41 )
  {
    *v3 = 27;
  }
  else if ( v6 == 42 )
  {
    *v3 = 34;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v5, v4) )
  {
    *v3 = v9;
  }
  else if ( v8 == 49 )
  {
    *v3 = 48;
  }
  else
  {
    if ( v8 != 52 )
    {
      v12[0] = L"ConvertScenarioDbObjectTypeToWriteQuery";
      v12[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ConvertScenarioDbObjectTypeToWriteQuery");
      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v10, v12);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3D1,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v11);
    }
    *v3 = 55;
  }
  return v3;
}
