/*
 * XREFs of ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180035B64
 * Callers:
 *     ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x180035564 (-AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x180035740 (-DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x180035960 (-RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x180035BC8 (-GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
        __int64 *a1,
        unsigned __int16 *a2)
{
  __int64 *v2; // r8
  char v3; // r9
  __int64 *v4; // rax
  unsigned __int16 v5; // cx

  v2 = (__int64 *)*a1;
  v3 = 0;
  v4 = *(__int64 **)(*a1 + 8);
  if ( *((_BYTE *)v4 + 25) )
    goto LABEL_6;
  v5 = *a2;
LABEL_3:
  if ( *((_WORD *)v4 + 16) >= v5 )
  {
    v2 = v4;
    v4 = (__int64 *)*v4;
    goto LABEL_5;
  }
  while ( 1 )
  {
    v4 = (__int64 *)v4[2];
LABEL_5:
    if ( *((_BYTE *)v4 + 25) == v3 )
      goto LABEL_3;
LABEL_6:
    if ( *((_BYTE *)v2 + 25) == v3 && *a2 >= *((_WORD *)v2 + 16) )
      return v2 + 5;
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
}
