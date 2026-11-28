/*
 * XREFs of ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027ACBC
 * Callers:
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802AEFCC (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800996F0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7388 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800DA434 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$a_ea_1800DA434.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180127D4C (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180277604 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x18027A034 (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessId_--_2_--_lambda_1_--opera.c)
 *     ??4?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027A9EC (--4-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18027B0E0 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocat_ea_18027B0E0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId(
        __int64 a1,
        __int64 a2,
        std::_Ref_count_base *a3)
{
  _QWORD *ScenarioDef; // rax
  const void *v7; // rax
  __int64 *i; // rbx
  __int64 *v9; // rsi
  __int64 *j; // rdi
  int v12; // [rsp+20h] [rbp-39h] BYREF
  __int64 v13; // [rsp+28h] [rbp-31h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-19h]
  __int128 v16; // [rsp+50h] [rbp-9h] BYREF
  __int64 v17; // [rsp+60h] [rbp+7h]
  _BYTE v18[16]; // [rsp+68h] [rbp+Fh] BYREF
  char v19[32]; // [rsp+78h] [rbp+1Fh] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v18, (std::_Mutex_base *)(a1 + 32));
  ScenarioDef = Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a2, v14);
  v7 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*ScenarioDef + 72LL))(*ScenarioDef);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
    (__int64 *)(a1 + 80),
    &v13,
    v7);
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  v16 = 0LL;
  v17 = 0LL;
  if ( v13 != *(_QWORD *)(a1 + 80) )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::operator=(
      (__int64 *)&v16,
      (__int64 *)(v13 + 48));
  *(_OWORD *)v14 = *(_OWORD *)a3;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a2, v19, (__m128i *)v14);
  v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64)v19);
  v14[0] = a3;
  v14[1] = (std::_Ref_count_base *)&v12;
  v15 = a2;
  v9 = (__int64 *)*((_QWORD *)&v16 + 1);
  for ( i = (__int64 *)v16;
        i != v9
     && !Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
           (__int64)v14,
           i);
        i += 2 )
  {
    ;
  }
  if ( i != v9 )
  {
    for ( j = i + 2; j != v9; j += 2 )
    {
      if ( !Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
              (__int64)v14,
              j) )
      {
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          i,
          j);
        i += 2;
      }
    }
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(&v16, &v13, i, v9, v12);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy((char **)&v16);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
}
