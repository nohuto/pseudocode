/*
 * XREFs of ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180035DCC
 * Callers:
 *     ?ConvertScenarioDbObjectTypeToAddRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18003563C (-ConvertScenarioDbObjectTypeToAddRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSce.c)
 *     ?ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18003586C (-ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSce.c)
 *     ?ConvertScenarioDbObjectTypeToRemoveRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180035A60 (-ConvertScenarioDbObjectTypeToRemoveRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AV.c)
 *     ?ConvertScenarioDbObjectTypeToReadRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180035CAC (-ConvertScenarioDbObjectTypeToReadRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSc.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180035EC0 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::IsAction(__int64 a1, unsigned __int16 a2)
{
  bool v4; // zf
  int v5; // ecx
  bool v6; // zf
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx

  if ( a2 <= 0x1Cu )
  {
    if ( a2 == 28 )
      return 1;
    if ( a2 > 0x14u )
    {
      v7 = a2 - 21;
      v6 = a2 == 21;
LABEL_19:
      if ( v6 )
        return 1;
      v8 = v7 - 1;
      if ( !v8 )
        return 1;
      v9 = v8 - 1;
      if ( !v9 )
        return 1;
      v10 = v9 - 1;
      if ( !v10 )
        return 1;
      v11 = v10 - 1;
      if ( !v11 )
        return 1;
      v12 = v11 - 1;
      if ( !v12 )
        return 1;
      return v12 == 1;
    }
    if ( a2 == 20 )
      return 1;
    v5 = a2 - 12;
    v4 = a2 == 12;
LABEL_17:
    if ( v4 )
      return 1;
    v7 = v5 - 1;
    v6 = v7 == 0;
    goto LABEL_19;
  }
  if ( a2 <= 0x25u )
  {
    if ( a2 == 37 )
      return 1;
    v5 = a2 - 29;
    v4 = a2 == 29;
    goto LABEL_17;
  }
  if ( a2 == 38 || a2 == 39 || a2 == 40 || a2 == 46 || a2 == 47 || a2 == 48 )
    return 1;
  return a2 == 51;
}
