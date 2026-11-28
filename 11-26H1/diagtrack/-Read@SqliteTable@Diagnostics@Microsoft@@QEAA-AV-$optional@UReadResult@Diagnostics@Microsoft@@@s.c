/*
 * XREFs of ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1801167FC
 * Callers:
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180118720 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA-AV-$optional@UReadResult@Diagnost.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18006CC74 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18006DC44 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180080868 (-_from_integral@StorageBufferType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180116B84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180116C2C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x180116D18 (--$Next@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA-AV-$spa.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@@Z @ 0x18011759C (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18011759C.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@@Z @ 0x1801175CC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1801175CC.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117650 (--0ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801176C8 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180117A2C (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$_Assign_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@_K@Z @ 0x180168D10 (--$_Assign_counted_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::Read(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  int *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *DeserializedMonitoredEventMap; // rsi
  _QWORD *v14; // rbx
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rdx
  char v23[8]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v24[2]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-C8h]
  unsigned int v26; // [rsp+3Ch] [rbp-C4h]
  char v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-A8h]
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v31[3]; // [rsp+80h] [rbp-80h] BYREF
  char v32[24]; // [rsp+98h] [rbp-68h] BYREF
  bool v33[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v34[4]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v35[4]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD *v36; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v37; // [rsp+100h] [rbp+0h]
  _BYTE v38[24]; // [rsp+108h] [rbp+8h] BYREF
  int v39; // [rsp+120h] [rbp+20h]
  int v40; // [rsp+124h] [rbp+24h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  char v42; // [rsp+130h] [rbp+30h]
  char v43; // [rsp+131h] [rbp+31h]
  int v44; // [rsp+134h] [rbp+34h]

  v28 = a2;
  v4 = *(int **)(a1 + 40);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v4, 1LL, a3);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v31,
    *(struct sqlite3_stmt **)v4,
    v4[10]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v31, (__int64)v24);
  if ( !v27 )
    goto LABEL_4;
  Microsoft::Diagnostics::ReadResult::ReadResult((Microsoft::Diagnostics::ReadResult *)v33);
  if ( v25 >= v26 )
    goto LABEL_3;
  ++v25;
  v8 = v24[0] ? *(_QWORD *)v24[0] : 0LL;
  v39 = sqlite3_column_int(v8);
  if ( v25 >= v26 )
    goto LABEL_3;
  ++v25;
  if ( v24[0] )
    v9 = *(_QWORD *)v24[0];
  else
    v9 = 0LL;
  v33[0] = (unsigned int)sqlite3_column_int(v9) != 0;
  v10 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v24, &v30);
  std::string::assign(v34, *(void **)v10, *(_QWORD *)(v10 + 8));
  v11 = Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v24, &v30);
  std::string::assign(v35, *(void **)v11, *(_QWORD *)(v11 + 8));
  v30 = *(_OWORD *)Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(v24, v32);
  DeserializedMonitoredEventMap = (_QWORD *)Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
                                              v12,
                                              &v28,
                                              &v30);
  if ( &v36 != DeserializedMonitoredEventMap )
  {
    v14 = v36;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
      &v36,
      &v36,
      v36[1]);
    v14[1] = v14;
    *v14 = v14;
    v14[2] = v14;
    v37 = 0LL;
    v15 = v36;
    v36 = (_QWORD *)*DeserializedMonitoredEventMap;
    *DeserializedMonitoredEventMap = v15;
    v16 = v37;
    v37 = DeserializedMonitoredEventMap[1];
    DeserializedMonitoredEventMap[1] = v16;
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
    &v28,
    &v28,
    *(_QWORD *)(v28 + 8));
  std::_Deallocate<16>(v28, 72LL);
  Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(v24, &v28);
  if ( v29 > v29 + v28 )
    goto LABEL_3;
  std::vector<enum gsl::byte>::_Assign_counted_range<enum gsl::byte const *>(v38, v29, v28);
  if ( v25 >= v26 )
    goto LABEL_3;
  ++v25;
  v17 = v24[0] ? *(_QWORD *)v24[0] : 0LL;
  v40 = sqlite3_column_int(v17);
  if ( v25 >= v26 )
    goto LABEL_3;
  ++v25;
  if ( v24[0] )
    v18 = *(_QWORD *)v24[0];
  else
    v18 = 0LL;
  v41 = sqlite3_column_int64(v18);
  v20 = v25;
  if ( v25 >= v26 )
  {
    _o_terminate(v19);
    __debugbreak();
  }
  v25 = v20 + 1;
  v21 = v24[0] ? *(_QWORD *)v24[0] : 0LL;
  LOBYTE(v22) = sqlite3_column_int(v21);
  LOBYTE(v5) = *Microsoft::Diagnostics::StorageBufferType::_from_integral((__int64)v23, v22);
  v42 = 1;
  v43 = v5;
  if ( v25 >= v26 )
  {
LABEL_3:
    _o_terminate(v5);
LABEL_4:
    *(_BYTE *)(a2 + 136) = 0;
    goto LABEL_8;
  }
  ++v25;
  if ( v24[0] )
    v6 = *(_QWORD *)v24[0];
  else
    v6 = 0LL;
  v44 = sqlite3_column_int(v6);
  Microsoft::Diagnostics::ReadResult::ReadResult(a2, v33);
  *(_BYTE *)(a2 + 136) = 1;
  std::vector<enum gsl::byte>::_Tidy(v38);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
    &v36,
    &v36);
  std::string::_Tidy_deallocate(v35);
  std::string::_Tidy_deallocate(v34);
  if ( v27 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v24);
LABEL_8:
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
  return a2;
}
