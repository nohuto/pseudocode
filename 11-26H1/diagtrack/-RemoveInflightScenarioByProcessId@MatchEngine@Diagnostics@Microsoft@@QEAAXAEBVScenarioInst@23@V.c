/*
 * XREFs of ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B5C14
 * Callers:
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802DFDE0 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180090598 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103CD0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$_Find@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x18010F250 (--$_Find@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18016BCB8 (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1802B515C (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessId_--_2_--_lambda_1_--opera.c)
 *     ??4?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802B5920 (--4-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1802B6070 (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocat_ea_1802B6070.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 *v5; // r14
  _QWORD *ScenarioDef; // rax
  const void *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 *i; // rbx
  __int64 *v13; // rsi
  __int64 *j; // rdi
  void *v15; // rbx
  int v17; // [rsp+20h] [rbp-59h] BYREF
  __int128 v18; // [rsp+28h] [rbp-51h] BYREF
  __int64 v19; // [rsp+38h] [rbp-41h]
  std::_Ref_count_base *v20[2]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v21[4]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v22[16]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v23[4]; // [rsp+80h] [rbp+7h] BYREF

  v5 = (__int64 *)(a1 + 176);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v22, a1 + 80);
  ScenarioDef = Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a2, v20);
  v7 = (const void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*ScenarioDef + 72LL))(*ScenarioDef);
  v8 = std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Find<_GUID>(
         v5,
         v7);
  if ( v20[1] )
    std::_Ref_count_base::_Decref(v20[1]);
  v18 = 0LL;
  v19 = 0LL;
  if ( v8 != (__int64 *)*v5 )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::operator=((__int64 *)&v18, v8 + 6);
  *(_OWORD *)v20 = *a3;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a2, v23, (__m128i *)v20);
  v17 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v23, v9, v10, v11);
  v21[0] = a3;
  v21[1] = &v17;
  v21[2] = a2;
  v13 = (__int64 *)*((_QWORD *)&v18 + 1);
  for ( i = (__int64 *)v18;
        i != v13
     && !Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
           (__int64)v21,
           i);
        i += 2 )
  {
    ;
  }
  if ( i != v13 )
  {
    for ( j = i + 2; j != v13; j += 2 )
    {
      if ( !Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
              (__int64)v21,
              j) )
      {
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          i,
          j);
        i += 2;
      }
    }
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(&v18, v20, i, v13, v17);
  std::wstring::_Tidy_deallocate((__int64)v23);
  v15 = (void *)v18;
  if ( (_QWORD)v18 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v18,
      *((__int64 *)&v18 + 1));
    std::_Deallocate<16>(v15, (struct std::nothrow_t *)((v19 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
}
