/*
 * XREFs of ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027AE38
 * Callers:
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802AF170 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7388 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800DA434 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$a_ea_1800DA434.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180127D4C (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180277604 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x18027A0D8 (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessName_--_2_--_lambda_1_--ope.c)
 *     ??4?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027A9EC (--4-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18027B0E0 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocat_ea_18027B0E0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName(
        __int64 a1,
        __int64 a2,
        std::_Ref_count_base *a3)
{
  _QWORD *ScenarioDef; // rax
  const void *v7; // rax
  __int64 *i; // rbx
  __int64 *v9; // rsi
  __int64 *j; // rdi
  _QWORD v12[2]; // [rsp+20h] [rbp-39h] BYREF
  std::_Ref_count_base *v13[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+40h] [rbp-19h]
  __int128 v15; // [rsp+50h] [rbp-9h] BYREF
  __int64 v16; // [rsp+60h] [rbp+7h]
  _BYTE v17[16]; // [rsp+68h] [rbp+Fh] BYREF
  char v18[32]; // [rsp+78h] [rbp+1Fh] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v17, (std::_Mutex_base *)(a1 + 32));
  ScenarioDef = Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a2, v13);
  v7 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*ScenarioDef + 72LL))(*ScenarioDef);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
    (__int64 *)(a1 + 80),
    v12,
    v7);
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  v15 = 0LL;
  v16 = 0LL;
  if ( v12[0] != *(_QWORD *)(a1 + 80) )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::operator=(
      (__int64 *)&v15,
      (__int64 *)(v12[0] + 48LL));
  *(_OWORD *)v13 = *(_OWORD *)a3;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a2, v18, (__m128i *)v13);
  v13[0] = a3;
  v13[1] = (std::_Ref_count_base *)v18;
  v14 = a2;
  v9 = (__int64 *)*((_QWORD *)&v15 + 1);
  for ( i = (__int64 *)v15;
        i != v9
     && !Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
           (__int64)v13,
           i);
        i += 2 )
  {
    ;
  }
  if ( i != v9 )
  {
    for ( j = i + 2; j != v9; j += 2 )
    {
      if ( !Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
              (__int64)v13,
              j) )
      {
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          i,
          j);
        i += 2;
      }
    }
  }
  ((void (__fastcall *)(__int128 *, _QWORD *, __int64 *, __int64 *))std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase)(
    &v15,
    v12,
    i,
    v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy((char **)&v15);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
}
