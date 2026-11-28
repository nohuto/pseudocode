/*
 * XREFs of ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x18005A7AC
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180017500 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180034C00 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x18027F110 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$?0$0?0$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@1@0@Z @ 0x18005A85C (--$-0$0-0$0A@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@PEBW4byte@1@0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(
        __int64 **a1,
        __int64 a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  __int64 *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbp
  unsigned int v9; // eax

  v2 = *((_DWORD *)a1 + 4);
  if ( v2 >= *((_DWORD *)a1 + 5) )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x18005A855LL);
  }
  v5 = 0LL;
  *((_DWORD *)a1 + 4) = v2 + 1;
  v6 = *a1;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v8 = sqlite3_column_blob(v7, v2);
  if ( *a1 )
    v5 = **a1;
  v9 = sqlite3_column_bytes(v5, v2);
  gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(a2, v8, v8 + v9);
  return a2;
}
