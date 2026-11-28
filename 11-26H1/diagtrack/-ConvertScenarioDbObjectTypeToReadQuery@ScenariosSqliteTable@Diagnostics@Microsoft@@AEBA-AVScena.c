/*
 * XREFs of ?ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180060D30
 * Callers:
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180060AE0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18010CD24 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ECBEC (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadQuery(
        __int64 a1,
        __int16 *a2,
        unsigned __int16 a3)
{
  __int16 *v3; // r9
  __int16 v5; // r10
  __int64 v6; // rcx
  bool v7; // zf
  bool v8; // zf
  int v9; // ecx
  bool v10; // zf
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int16 v16; // r8
  __int64 v17; // rcx
  const char *v18; // r9
  _QWORD v19[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( a3 == 1 )
  {
    *a2 = 3;
    return v3;
  }
  if ( a3 == 2 || (unsigned int)a3 - 3 <= 1 )
  {
    *a2 = 7;
    return v3;
  }
  if ( a3 == 5 || a3 == 6 || a3 == 7 || a3 == 8 || a3 == 9 || (unsigned int)a3 - 10 <= 1 )
  {
    *a2 = 14;
    return v3;
  }
  v5 = 21;
  if ( a3 <= 0x1Cu )
  {
    if ( a3 == 28 )
      goto LABEL_23;
    if ( a3 > 0x14u )
    {
      v11 = a3 - 21;
      v10 = a3 == 21;
LABEL_35:
      if ( !v10 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                v6 = (unsigned int)(v15 - 1);
                if ( (_DWORD)v6 )
                {
                  v7 = (_DWORD)v6 == 1;
                  goto LABEL_22;
                }
              }
            }
          }
        }
      }
LABEL_23:
      *v3 = v5;
      return v3;
    }
    if ( a3 == 20 )
      goto LABEL_23;
    v9 = a3 - 12;
    v8 = a3 == 12;
LABEL_33:
    if ( v8 )
      goto LABEL_23;
    v11 = v9 - 1;
    v10 = v11 == 0;
    goto LABEL_35;
  }
  if ( a3 <= 0x25u )
  {
    if ( a3 == 37 )
      goto LABEL_23;
    v9 = a3 - 29;
    v8 = a3 == 29;
    goto LABEL_33;
  }
  switch ( a3 )
  {
    case '&':
      goto LABEL_23;
    case '\'':
      goto LABEL_23;
    case '(':
      goto LABEL_23;
    case '.':
      goto LABEL_23;
    case '/':
      goto LABEL_23;
  }
  v6 = (unsigned int)a3 - 48;
  if ( a3 == 48 )
    goto LABEL_23;
  v7 = (_DWORD)v6 == 3;
LABEL_22:
  if ( v7 )
    goto LABEL_23;
  if ( a3 == 41 )
  {
    *a2 = 28;
    return v3;
  }
  if ( a3 == 42 )
  {
    *a2 = 35;
    return v3;
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v6, a3) )
    goto LABEL_23;
  if ( v16 == 49 )
  {
    *v3 = 49;
  }
  else
  {
    if ( v16 != 52 )
    {
      v19[0] = L"ConvertScenarioDbObjectTypeToReadQuery";
      v19[1] = std::_WChar_traits<wchar_t>::length(L"ConvertScenarioDbObjectTypeToReadQuery");
      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v17, v19);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x365,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v18);
    }
    *v3 = 56;
  }
  return v3;
}
