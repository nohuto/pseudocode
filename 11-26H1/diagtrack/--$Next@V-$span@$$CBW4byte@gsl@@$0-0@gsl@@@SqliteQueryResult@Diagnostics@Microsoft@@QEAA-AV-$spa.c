/*
 * XREFs of ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x180116D18
 * Callers:
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x18010CD50 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1801167FC (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B77F0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(
        __int64 **a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  __int64 i; // rcx
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rbp
  unsigned int v9; // eax

  v2 = *((_DWORD *)a1 + 4);
  if ( v2 >= *((_DWORD *)a1 + 5) )
    goto LABEL_8;
  *((_DWORD *)a1 + 4) = v2 + 1;
  if ( !*a1 )
    goto LABEL_9;
  for ( i = **a1; ; i = 0LL )
  {
    v6 = sqlite3_column_blob(i, v2);
    v7 = *a1;
    v8 = v6;
    if ( *a1 )
      v7 = (__int64 *)*v7;
    v9 = sqlite3_column_bytes(v7, v2);
    a2[1] = v8;
    *a2 = v9;
    if ( v8 || !v9 )
      break;
LABEL_8:
    _o_terminate(a1);
    __debugbreak();
LABEL_9:
    ;
  }
  return a2;
}
