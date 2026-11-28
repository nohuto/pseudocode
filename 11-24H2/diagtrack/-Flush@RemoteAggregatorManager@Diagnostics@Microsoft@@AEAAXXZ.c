/*
 * XREFs of ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180111220
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?1??FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ@X$$V@std@@EEAAXXZ @ 0x180152B50 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-1--FlushAsync@RemoteAggregatorManager@Diagnostics@M.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18022E330 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040518 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180043DAC (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004B7B0 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x180061DD8 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18009E2C0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46AC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ??4?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180111B74 (--4-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffered.c)
 *     ?_Tidy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180111BC8 (-_Tidy@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180111D24 (--1JsonBuilder@@QEAA@XZ.c)
 *     ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180111D60 (-clear@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x180111DF0 (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180111E58 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UBu.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180111E98 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_180111E98.c)
 *     ?SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@KPEAPEAKPEAK@Z @ 0x180111F0C (-SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGRE.c)
 *     ?CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180111F74 (-CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x18012CF90 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18012EA50 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJson_ea_18012EA50.c)
 *     ?swap@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV12@@Z @ 0x18014CF8C (-swap@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffe.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B6BC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801879BC (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$ba.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV21@@Z @ 0x18018F388 (--$_Emplace_back_with_unused_capacity@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vec.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DC7CC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ??$_Construct_in_place@VJsonBuilder@@V1@@std@@YAXAEAVJsonBuilder@@$$QEAV1@@Z @ 0x18022BCF8 (--$_Construct_in_place@VJsonBuilder@@V1@@std@@YAXAEAVJsonBuilder@@$$QEAV1@@Z.c)
 *     ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@AEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x18022C2D8 (--$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocato.c)
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x18022C40C (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 *     ?ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@23@W4AggregatorPerEventAction@23@@Z @ 0x18022E13C (-ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@2.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Flush(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rsi
  char *v7; // rbx
  __int64 v8; // r13
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  char **v13; // rax
  char *i; // rax
  char *j; // rcx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 *v19; // rax
  char *v20; // r14
  signed __int64 v21; // r12
  int v22; // eax
  const char *v23; // r9
  __int64 v24; // rdx
  int v25; // r12d
  int v26; // r13d
  __int64 v27; // rbx
  __int64 *v28; // rbx
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 **v33; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  int v36; // eax
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rcx
  unsigned int v39; // r12d
  _QWORD *v40; // rdx
  std::_Ref_count_base *v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  RTL_SRWLOCK *ScenarioManager; // rax
  double v46; // xmm6_8
  __int64 v47; // rdx
  __int64 v48; // r8
  const char *v49; // r9
  __int64 v50; // rdx
  __int64 v51; // r8
  char v52; // al
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  const struct std::nothrow_t *v54; // rdx
  char *v55; // rbx
  unsigned int v56; // [rsp+28h] [rbp-E0h]
  unsigned int v57; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v58[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v59; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int *v60; // [rsp+68h] [rbp-A0h] BYREF
  void *lpMem[2]; // [rsp+70h] [rbp-98h] BYREF
  char v62; // [rsp+80h] [rbp-88h]
  __int128 v63; // [rsp+88h] [rbp-80h] BYREF
  __int64 v64; // [rsp+98h] [rbp-70h]
  struct tagUTC_AGGREGATOR_EVENT *v65[2]; // [rsp+A0h] [rbp-68h] BYREF
  struct tagUTC_AGGREGATOR_EVENT *v66; // [rsp+B0h] [rbp-58h]
  int v67; // [rsp+B8h] [rbp-50h]
  __int128 v68; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-38h]
  signed __int64 v70; // [rsp+D8h] [rbp-30h]
  char *v71; // [rsp+E0h] [rbp-28h] BYREF
  int v72; // [rsp+E8h] [rbp-20h]
  int v73; // [rsp+ECh] [rbp-1Ch]
  std::_Ref_count_base *v74[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v75; // [rsp+108h] [rbp+0h] BYREF
  int v76; // [rsp+110h] [rbp+8h]
  int v77; // [rsp+114h] [rbp+Ch]
  __int128 v78; // [rsp+118h] [rbp+10h]
  __int128 v79; // [rsp+128h] [rbp+20h]
  __int128 v80; // [rsp+138h] [rbp+30h]
  __int128 v81; // [rsp+148h] [rbp+40h]
  __int128 v82; // [rsp+158h] [rbp+50h]
  __int128 v83; // [rsp+168h] [rbp+60h]
  __int128 v84; // [rsp+178h] [rbp+70h]
  __int64 v85[2]; // [rsp+188h] [rbp+80h] BYREF
  int v86[4]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v87[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  int v88[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v89[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  int v90[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned int **v91; // [rsp+1E8h] [rbp+E0h]
  char v92; // [rsp+1F0h] [rbp+E8h]
  __int128 v93; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v94; // [rsp+208h] [rbp+100h] BYREF
  __int128 v95; // [rsp+218h] [rbp+110h] BYREF
  __int128 v96; // [rsp+228h] [rbp+120h] BYREF
  __int128 v97; // [rsp+238h] [rbp+130h] BYREF
  __int64 v98[2]; // [rsp+248h] [rbp+140h] BYREF
  __int128 v99; // [rsp+258h] [rbp+150h] BYREF
  __int64 v100; // [rsp+268h] [rbp+160h] BYREF
  int v101; // [rsp+278h] [rbp+170h] BYREF
  _QWORD v102[8]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  Microsoft::Diagnostics::RemoteAggregatorManager::CancelFlushTimer(this);
  v63 = 0LL;
  v64 = 0LL;
  *(_OWORD *)v58 = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)v58 = v2;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::operator=(&v63, (char *)this + 1344);
  v3 = (_QWORD *)((char *)this + 1368);
  if ( v58 != (unsigned int *)((char *)this + 1368) )
  {
    v4 = *(_QWORD **)v58;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>(
      v58,
      v58,
      *(_QWORD *)(*(_QWORD *)v58 + 8LL));
    v4[1] = v4;
    *v4 = v4;
    v4[2] = v4;
    v5 = *(_QWORD *)v58;
    *(_QWORD *)v58 = *v3;
    *v3 = v5;
    *(_QWORD *)&v58[2] = *((_QWORD *)this + 172);
    *((_QWORD *)this + 172) = 0LL;
  }
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear((char *)this + 1344);
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>,0>>::clear((char *)this + 1368);
  *((_BYTE *)this + 1384) = 0;
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
  *(_OWORD *)v65 = 0LL;
  v66 = 0LL;
  v68 = 0LL;
  v6 = 0LL;
  v69 = 0LL;
  v7 = **(char ***)v58;
  v8 = 0LL;
  while ( !v7[25] )
  {
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v62 = 0;
    *(_QWORD *)&v78 = L"name";
    *((_QWORD *)&v78 + 1) = 4LL;
    *(_QWORD *)&v79 = lpMem;
    DWORD2(v79) = 0;
    v95 = *(_OWORD *)&off_18039C670;
    v96 = v78;
    v97 = v79;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      &v99,
      (unsigned int *)lpMem,
      (__int64)&v97,
      (char **)&v96,
      (char **)&v95);
    v9 = std::string::operator std::string_view((_QWORD *)v7 + 4, &v100);
    *(_QWORD *)&v80 = L"ControlGroup";
    v10 = -1LL;
    do
      ++v10;
    while ( aControlgroup[v10] );
    *((_QWORD *)&v80 + 1) = v10;
    *(_QWORD *)&v81 = lpMem;
    DWORD2(v81) = 0;
    *(_OWORD *)v98 = *(_OWORD *)v9;
    *(_OWORD *)v85 = v80;
    *(_OWORD *)v86 = v81;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      (int)&v101,
      (int)lpMem,
      (int)v86,
      (__int64)v85,
      (__int64)v98);
    *(_QWORD *)&v82 = L"NumEventsEnabled";
    v11 = -1LL;
    do
      ++v11;
    while ( aNumeventsenabl[v11] );
    *((_QWORD *)&v82 + 1) = v11;
    *(_QWORD *)&v83 = lpMem;
    DWORD2(v83) = 0;
    *(_OWORD *)v87 = v82;
    *(_OWORD *)v88 = v83;
    JsonBuilder::AddValue((signed __int64 *)lpMem, &v93, 0, (__int64)v88, (char **)v87, 0xF6u, 8u, v7 + 64);
    *(_QWORD *)&v84 = L"NumNonTelEventsEnabled";
    v12 = -1LL;
    do
      ++v12;
    while ( aNumnontelevent[v12] );
    *((_QWORD *)&v84 + 1) = v12;
    v74[0] = (std::_Ref_count_base *)lpMem;
    LODWORD(v74[1]) = 0;
    *(_OWORD *)v89 = v84;
    *(_OWORD *)v90 = *(_OWORD *)v74;
    JsonBuilder::AddValue((signed __int64 *)lpMem, &v94, 0, (__int64)v90, (char **)v89, 0xF6u, 8u, v7 + 72);
    if ( v8 == v6 )
    {
      std::vector<JsonBuilder>::_Emplace_reallocate<JsonBuilder>(&v68, v8, lpMem);
      v6 = v69;
      v8 = *((_QWORD *)&v68 + 1);
    }
    else
    {
      std::_Construct_in_place<JsonBuilder,JsonBuilder>(v8, lpMem);
      v8 += 24LL;
      *((_QWORD *)&v68 + 1) = v8;
    }
    v71 = *(char **)(v8 - 24);
    v72 = 4 * *(_DWORD *)(v8 - 16);
    v73 = 0;
    if ( v65[1] == v66 )
      std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>(v65, v65[1], &v71);
    else
      std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(v65, &v71);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    v13 = (char **)*((_QWORD *)v7 + 2);
    if ( *((_BYTE *)v13 + 25) )
    {
      for ( i = (char *)*((_QWORD *)v7 + 1); !i[25] && v7 == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
        v7 = i;
      v7 = i;
    }
    else
    {
      v7 = (char *)*((_QWORD *)v7 + 2);
      for ( j = *v13; !j[25]; j = *(char **)j )
        v7 = j;
    }
  }
  v16 = v63;
  if ( (_QWORD)v63 != *((_QWORD *)&v63 + 1) )
  {
    v17 = v63 + 16;
    do
    {
      v18 = *(_QWORD *)(v17 - 16);
      if ( v18 )
      {
        v19 = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(v18, v102);
        JsonBuilder::operator=(v17, v19);
        JsonBuilder::~JsonBuilder((JsonBuilder *)v102);
      }
      v75 = *(_QWORD *)v17;
      v76 = 4 * *(_DWORD *)(v17 + 8);
      v77 = 0;
      if ( v65[1] == v66 )
        std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>(v65, v65[1], &v75);
      else
        std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(v65, &v75);
      v17 += 40LL;
    }
    while ( v17 - 16 != *((_QWORD *)&v63 + 1) );
    v16 = v63;
  }
  v57 = 0;
  v60 = 0LL;
  v20 = (char *)v65[0];
  v21 = (v65[1] - v65[0]) >> 4;
  v70 = v21;
  v22 = Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::SendAggregatorEvents(
          (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1112),
          v65[0],
          v21,
          &v60,
          &v57);
  v67 = v22;
  v91 = &v60;
  v92 = 1;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x323,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v22);
    if ( _InterlockedIncrement((volatile signed __int32 *)this + 347) == 4 )
    {
      _InterlockedExchange((volatile __int32 *)this + 347, 0);
      v102[0] = off_180394370;
      v102[1] = this;
      v102[7] = v102;
      Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)this + 121, (__int64)v102);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v102, v24);
    }
    v25 = 0;
    v59 = 0LL;
    v26 = 0;
    v71 = (char *)this + 1304;
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::swap((char *)this + 1344, &v63);
    v27 = v63;
    if ( (_QWORD)v63 != *((_QWORD *)&v63 + 1) )
    {
      do
      {
        Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, v27, &v59, (char *)&v59 + 4);
        v27 += 40LL;
      }
      while ( v27 != *((_QWORD *)&v63 + 1) );
      v25 = v59;
      v26 = HIDWORD(v59);
    }
    v28 = **(__int64 ***)v58;
    while ( !*((_BYTE *)v28 + 25) )
    {
      v29 = v28[8];
      v30 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1368,
              &v94,
              v28 + 4);
      *(_QWORD *)(*(_QWORD *)v30 + 64LL) += v29;
      v31 = v28[9];
      v32 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1368,
              &v93,
              v28 + 4);
      *(_QWORD *)(*(_QWORD *)v32 + 72LL) += v31;
      v33 = (__int64 **)v28[2];
      if ( *((_BYTE *)v33 + 25) )
      {
        for ( k = (__int64 *)v28[1]; !*((_BYTE *)k + 25) && v28 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v28 = k;
        v28 = k;
      }
      else
      {
        v28 = (__int64 *)v28[2];
        for ( m = *v33; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v28 = m;
      }
    }
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1392));
    *((_DWORD *)this + 357) += v25;
    *((_DWORD *)this + 358) += v26;
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1392));
    v20 = (char *)v65[0];
    v6 = v69;
    v8 = *((_QWORD *)&v68 + 1);
LABEL_53:
    LODWORD(v21) = v70;
    goto LABEL_54;
  }
  v37 = 0LL;
  if ( v57 )
  {
    do
    {
      v38 = v60[v37] >> 8;
      v39 = LOBYTE(v60[v37]);
      if ( v39 >= 4 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x349,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          v23);
      if ( v38 >= 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)&v63 + 1) - v16) >> 3) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x34A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          (const char *)retaddr);
      v40 = (_QWORD *)(v16 + 40 * v38);
      if ( *v40 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          v74,
          v40);
        v41 = v74[0];
        Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionToEvent(v42, v74[0], v39);
        if ( v39 )
        {
          ScenarioManager = (RTL_SRWLOCK *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                             v43,
                                             v44,
                                             v23);
          Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
            ScenarioManager,
            (__int64)v102,
            (__int64)v41,
            2,
            0);
          v46 = *(double *)v102;
          *((_QWORD *)v41 + 37) = v102[0];
          if ( v46
             + *((double *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v47,
                             v48,
                             v49)
               + 66) > 100.0 )
          {
            v52 = *((_BYTE *)v41 + 696);
            *((_BYTE *)v41 + 697) |= 0x10u;
            LOBYTE(v50) = v52;
            *((_BYTE *)v41 + 696) = v52;
            AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v50,
                                      v51,
                                      v23);
            Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(AsimovEventSerializer, v41, 0LL);
          }
        }
        if ( v74[1] )
          std::_Ref_count_base::_Decref(v74[1]);
        v16 = v63;
      }
      else
      {
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0x34D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
          (const char *)0x253,
          v56);
      }
      ++v37;
    }
    while ( v37 < v57 );
    goto LABEL_53;
  }
LABEL_54:
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1392));
  v36 = v67;
  if ( v67 < 0 )
  {
    ++*((_DWORD *)this + 361);
    *((_DWORD *)this + 360) = v36;
  }
  else
  {
    *((_DWORD *)this + 356) += v21;
    ++*((_DWORD *)this + 359);
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1392));
  if ( v60 )
    operator delete(v60, v54);
  v55 = (char *)v68;
  if ( (_QWORD)v68 )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>(v68, v8);
    std::_Deallocate<16,0>(v55, (const struct std::nothrow_t *)(8 * ((v6 - (__int64)v55) >> 3)));
  }
  if ( v20 )
    std::_Deallocate<16,0>(
      v20,
      (const struct std::nothrow_t *)((v66 - (struct tagUTC_AGGREGATOR_EVENT *)v20) & 0xFFFFFFFFFFFFFFF0uLL));
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>(
    v58,
    v58,
    *(_QWORD *)(*(_QWORD *)v58 + 8LL));
  std::_Deallocate<16,0>(*(char **)v58, (const struct std::nothrow_t *)0x50);
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Tidy(&v63);
}
