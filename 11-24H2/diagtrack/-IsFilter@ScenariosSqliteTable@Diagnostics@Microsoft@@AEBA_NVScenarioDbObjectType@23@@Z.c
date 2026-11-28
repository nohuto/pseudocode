/*
 * XREFs of ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180035E48
 * Callers:
 *     ?ConvertScenarioDbObjectTypeToAddRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18003563C (-ConvertScenarioDbObjectTypeToAddRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSce.c)
 *     ?ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18003586C (-ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSce.c)
 *     ?ConvertScenarioDbObjectTypeToRemoveRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180035A60 (-ConvertScenarioDbObjectTypeToRemoveRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AV.c)
 *     ?ConvertScenarioDbObjectTypeToReadRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180035CAC (-ConvertScenarioDbObjectTypeToReadRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSc.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180035EC0 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter(__int64 a1, unsigned __int16 a2)
{
  return a2 == 5 || a2 == 6 || a2 == 7 || a2 == 8 || a2 == 9 || (unsigned int)a2 - 10 < 2;
}
