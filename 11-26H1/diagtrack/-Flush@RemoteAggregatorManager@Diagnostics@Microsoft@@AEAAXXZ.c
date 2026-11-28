/*
 * XREFs of ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?1??FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ@X$$V@std@@EEAAXXZ @ 0x18003F870 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-1--FlushAsync@RemoteAggregatorManager@Diagnostics@M.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18027493C (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x180023448 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037CAC (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18003FECC (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 *     ?CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003FF04 (-CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@KPEAPEAKPEAK@Z @ 0x18003FF68 (-SendAggregatorEvents@UtcToAggregatorHostApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGRE.c)
 *     ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18003FFD4 (-clear@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x180040004 (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040250 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180040490 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UBu.c)
 *     ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@AEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x180040F2C (--$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@-$vector@UtagUTC_AGGREGATOR_EVENT@@V-$allocato.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18004105C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_18004105C.c)
 *     ?_Tidy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800410D0 (-_Tidy@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004EE04 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x1800608A0 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UBufferControlGroupCounters@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800619B0 (--$_Try_emplace@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$$V@-$map@V-$ba.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18007FDDC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B96C4 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x18016AC98 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 *     ?swap@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV12@@Z @ 0x180190494 (-swap@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffe.c)
 *     ?ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@23@W4AggregatorPerEventAction@23@@Z @ 0x18019EF50 (-ApplyAutoActionToEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVETWTriggerInst@2.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::Flush(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  __int64 v2; // rax
  __int64 *v3; // rsi
  _QWORD *v4; // r14
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 *v7; // rbx
  int v8; // esi
  int v9; // r12d
  int v10; // r15d
  int v11; // r14d
  __int64 v12; // rsi
  __int64 v13; // r12
  __int64 v14; // rbx
  __int64 v15; // rcx
  CLIENT_CALL_RETURN v16; // r9
  int Pointer; // r14d
  unsigned __int64 v18; // rdi
  const struct std::nothrow_t *v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  void **v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 **v28; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  unsigned int v33; // r15d
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rbx
  void *v37; // r14
  int v38; // r15d
  int v39; // r12d
  __int64 v40; // rbx
  __int64 *v41; // rbx
  __int64 v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rsi
  __int64 v45; // rax
  __int64 **v46; // rcx
  __int64 *k; // rax
  __int64 *m; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v50; // r9
  void *v51; // xmm6_8
  __int64 v52; // rdx
  __int64 v53; // r8
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  unsigned int v55; // [rsp+28h] [rbp-E0h]
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  unsigned int v58; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v59[4]; // [rsp+50h] [rbp-B8h] BYREF
  int v60[4]; // [rsp+68h] [rbp-A0h] BYREF
  struct tagUTC_AGGREGATOR_EVENT *v61[2]; // [rsp+78h] [rbp-90h] BYREF
  struct tagUTC_AGGREGATOR_EVENT *v62; // [rsp+88h] [rbp-80h]
  int v63; // [rsp+90h] [rbp-78h] BYREF
  __int64 v64; // [rsp+98h] [rbp-70h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-68h]
  __int128 v66; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int *v67; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v68; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-38h]
  __int128 v70; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v71; // [rsp+E8h] [rbp-20h]
  __int128 v72; // [rsp+F8h] [rbp-10h]
  __int128 v73; // [rsp+108h] [rbp+0h]
  __int128 v74; // [rsp+118h] [rbp+10h]
  __int128 v75; // [rsp+128h] [rbp+20h]
  char *v76[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v77[2]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v78[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v79[2]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v80[2]; // [rsp+178h] [rbp+70h] BYREF
  int v81[4]; // [rsp+188h] [rbp+80h] BYREF
  int v82[4]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v83; // [rsp+1A8h] [rbp+A0h] BYREF
  int v84; // [rsp+1B8h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1C8h] [rbp+C0h] BYREF
  Microsoft::Diagnostics::RemoteAggregatorManager *v86; // [rsp+1D0h] [rbp+C8h]
  char v87; // [rsp+1D8h] [rbp+D0h]
  void **p_lpMem; // [rsp+200h] [rbp+F8h]
  void *v89[2]; // [rsp+208h] [rbp+100h] BYREF
  unsigned __int64 v90; // [rsp+220h] [rbp+118h]
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  Microsoft::Diagnostics::RemoteAggregatorManager::CancelFlushTimer((PTP_TIMER *)this);
  v70 = 0LL;
  v71 = 0LL;
  *(_OWORD *)v59 = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(80LL);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *(_QWORD *)v59 = v2;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
  v3 = (__int64 *)((char *)this + 1920);
  if ( &v70 == (__int128 *)((char *)this + 1920) )
  {
    v64 = *((_QWORD *)&v70 + 1);
    v65 = v70;
  }
  else
  {
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Tidy(&v70);
    v65 = *v3;
    *(_QWORD *)&v70 = v65;
    v64 = *((_QWORD *)this + 241);
    *((_QWORD *)&v70 + 1) = v64;
    v71 = *((_QWORD *)this + 242);
    *v3 = 0LL;
    *((_QWORD *)this + 241) = 0LL;
    *((_QWORD *)this + 242) = 0LL;
  }
  v4 = (_QWORD *)((char *)this + 1944);
  if ( v59 != (unsigned int *)((char *)this + 1944) )
  {
    v5 = *(_QWORD **)v59;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>(
      v59,
      v59,
      *(_QWORD *)(*(_QWORD *)v59 + 8LL));
    v5[1] = v5;
    *v5 = v5;
    v5[2] = v5;
    v6 = *(_QWORD *)v59;
    *(_QWORD *)v59 = *v4;
    *v4 = v6;
    *(_QWORD *)&v59[2] = *((_QWORD *)this + 244);
    *((_QWORD *)this + 244) = 0LL;
  }
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear((__int64)this + 1920);
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>,0>>::clear((_QWORD *)this + 243);
  *((_BYTE *)this + 1960) = 0;
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
  *(_OWORD *)v61 = 0LL;
  v62 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v7 = **(__int64 ***)v59;
  v8 = v60[3];
  v9 = v60[3];
  v10 = v60[3];
  v11 = v60[3];
  while ( !*((_BYTE *)v7 + 25) )
  {
    lpMem = 0LL;
    v86 = 0LL;
    v87 = 0;
    *(_QWORD *)&v72 = &lpMem;
    DWORD2(v72) = 0;
    HIDWORD(v72) = v8;
    *(_OWORD *)v89 = *(_OWORD *)&off_180390B78;
    v76[0] = (char *)L"name";
    v76[1] = (char *)4;
    *(_OWORD *)v60 = v72;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      &v83,
      (unsigned int *)&lpMem,
      (__int64)v60,
      v76,
      (char **)v89);
    v20 = v7 + 4;
    if ( (unsigned __int64)v7[7] > 0xF )
      v20 = (_QWORD *)*v20;
    v21 = v7[6];
    v22 = -1LL;
    do
      ++v22;
    while ( aControlgroup[v22] );
    *(_QWORD *)&v73 = &lpMem;
    DWORD2(v73) = 0;
    HIDWORD(v73) = v9;
    v78[0] = (__int64)L"ControlGroup";
    v78[1] = v22;
    *(_OWORD *)v60 = v73;
    v77[0] = v20;
    v77[1] = v21;
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v89, v77);
    v23 = v89;
    if ( v90 > 7 )
      v23 = (void **)v89[0];
    JsonImplementType<wchar_t *>::AddValue((int)&v84, (int)&lpMem, 0, (int)v60, (__int64)v78, v23);
    std::wstring::_Tidy_deallocate(v89);
    v24 = -1LL;
    do
      ++v24;
    while ( aNumeventsenabl[v24] );
    *(_QWORD *)&v74 = &lpMem;
    DWORD2(v74) = 0;
    HIDWORD(v74) = v10;
    v79[0] = (__int64)L"NumEventsEnabled";
    v79[1] = v24;
    *(_OWORD *)v60 = v74;
    LODWORD(Size) = 8;
    JsonBuilder::AddValue((int)&lpMem, (int)v81, 0, (int)v60, (__int64)v79, 246, Size, v7 + 8);
    v25 = -1LL;
    do
      ++v25;
    while ( aNumnontelevent[v25] );
    *(_QWORD *)&v75 = &lpMem;
    DWORD2(v75) = 0;
    HIDWORD(v75) = v11;
    v80[0] = (__int64)L"NumNonTelEventsEnabled";
    v80[1] = v25;
    *(_OWORD *)v60 = v75;
    LODWORD(Sizea) = 8;
    JsonBuilder::AddValue((int)&lpMem, (int)v82, 0, (int)v60, (__int64)v80, 246, Sizea, v7 + 9);
    v26 = *((_QWORD *)&v68 + 1);
    if ( *((_QWORD *)&v68 + 1) == v69 )
    {
      std::vector<JsonBuilder>::_Emplace_reallocate<JsonBuilder>(
        (__int64 *)&v68,
        *((__int64 *)&v68 + 1),
        (__int64)&lpMem);
      v27 = *((_QWORD *)&v68 + 1);
    }
    else
    {
      **((_QWORD **)&v68 + 1) = lpMem;
      *(_QWORD *)(v26 + 8) = v86;
      *(_BYTE *)(v26 + 16) = v87;
      lpMem = 0LL;
      v86 = 0LL;
      v87 = 0;
      v27 = *((_QWORD *)&v68 + 1) + 24LL;
      *((_QWORD *)&v68 + 1) += 24LL;
    }
    *(_QWORD *)&v66 = *(_QWORD *)(v27 - 24);
    *((_QWORD *)&v66 + 1) = (unsigned int)(4 * *(_DWORD *)(v27 - 16));
    if ( v61[1] == v62 )
    {
      std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>(v61, v61[1], &v66);
    }
    else
    {
      *(_OWORD *)v61[1] = v66;
      v61[1] = (struct tagUTC_AGGREGATOR_EVENT *)((char *)v61[1] + 16);
    }
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    v28 = (__int64 **)v7[2];
    if ( *((_BYTE *)v28 + 25) )
    {
      for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v7 = i;
      v7 = i;
    }
    else
    {
      v7 = (__int64 *)v7[2];
      for ( j = *v28; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v7 = j;
    }
  }
  v12 = v65;
  v13 = v64;
  if ( v65 != v64 )
  {
    v14 = v65 + 16;
    do
    {
      v15 = *(_QWORD *)(v14 - 16);
      if ( v15 )
      {
        v31 = Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(v15, &lpMem);
        JsonBuilder::operator=(v14, v31);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
      *(_QWORD *)&v66 = *(_QWORD *)v14;
      *((_QWORD *)&v66 + 1) = (unsigned int)(4 * *(_DWORD *)(v14 + 8));
      if ( v61[1] == v62 )
      {
        std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>(v61, v61[1], &v66);
      }
      else
      {
        *(_OWORD *)v61[1] = v66;
        v61[1] = (struct tagUTC_AGGREGATOR_EVENT *)((char *)v61[1] + 16);
      }
      v14 += 40LL;
    }
    while ( v14 - 16 != v13 );
  }
  v58 = 0;
  v67 = 0LL;
  Pointer = (unsigned int)Microsoft::Diagnostics::UtcToAggregatorHostApiWrapper::SendAggregatorEvents(
                            (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1496),
                            v61[0],
                            (v61[1] - v61[0]) >> 4,
                            &v67,
                            &v58).Pointer;
  LODWORD(v65) = Pointer;
  *(_QWORD *)v60 = &v67;
  LOBYTE(v60[2]) = 1;
  if ( Pointer < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x322,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)Pointer);
    if ( _InterlockedIncrement((volatile signed __int32 *)this + 491) == 4 )
    {
      _InterlockedExchange((volatile __int32 *)this + 491, 0);
      lpMem = off_1803A3168;
      v86 = this;
      p_lpMem = &lpMem;
      Microsoft::Diagnostics::TpSerialWork::Submit((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256));
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&lpMem);
    }
    v38 = 0;
    v63 = 0;
    v39 = 0;
    LODWORD(v64) = 0;
    *(_QWORD *)&v66 = (char *)this + 1832;
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::swap((char *)this + 1920, &v70);
    v40 = v70;
    if ( (_QWORD)v70 != *((_QWORD *)&v70 + 1) )
    {
      do
      {
        Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(this, v40, &v63, &v64);
        v40 += 40LL;
      }
      while ( v40 != *((_QWORD *)&v70 + 1) );
      v38 = v63;
      v39 = v64;
    }
    v41 = **(__int64 ***)v59;
    while ( !*((_BYTE *)v41 + 25) )
    {
      v42 = v41[8];
      v43 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1944,
              v82,
              v41 + 4);
      *(_QWORD *)(*(_QWORD *)v43 + 64LL) += v42;
      v44 = v41[9];
      v45 = std::map<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Try_emplace<std::string const &,>(
              (char *)this + 1944,
              v81,
              v41 + 4);
      *(_QWORD *)(*(_QWORD *)v45 + 72LL) += v44;
      v46 = (__int64 **)v41[2];
      if ( *((_BYTE *)v46 + 25) )
      {
        for ( k = (__int64 *)v41[1]; !*((_BYTE *)k + 25) && v41 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v41 = k;
        v41 = k;
      }
      else
      {
        v41 = (__int64 *)v41[2];
        for ( m = *v46; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v41 = m;
      }
    }
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1968));
    *((_DWORD *)this + 513) += v38;
    *((_DWORD *)this + 514) += v39;
    _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1968));
    Pointer = v65;
  }
  else
  {
    v18 = 0LL;
    if ( v58 )
    {
      do
      {
        v32 = v67[v18] >> 8;
        v33 = LOBYTE(v67[v18]);
        if ( v33 >= 4 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x348,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
            (const char *)v16.Pointer);
        if ( v32 >= 0xCCCCCCCCCCCCCCCDuLL * ((v13 - v12) >> 3) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x349,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
            (const char *)retaddr);
        v34 = 5 * v32;
        if ( *(_QWORD *)(v12 + 40 * v32) )
        {
          v35 = *(_QWORD *)(v12 + 40 * v32 + 8);
          if ( v35 )
            _InterlockedIncrement((volatile signed __int32 *)(v35 + 8));
          v36 = *(_QWORD *)(v12 + 8 * v34);
          v89[0] = (void *)v36;
          v37 = *(void **)(v12 + 8 * v34 + 8);
          v89[1] = v37;
          Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionToEvent(v35, v36, v33, retaddr);
          if ( v33 )
          {
            ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            LOBYTE(v55) = 0;
            LOBYTE(v50) = 2;
            Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(ScenarioManager, &lpMem, v36, v50, v55);
            v51 = lpMem;
            *(_QWORD *)(v36 + 296) = lpMem;
            if ( *(double *)&v51
               + *((double *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
                 + 78) > 100.0 )
            {
              LOBYTE(v52) = *(_BYTE *)(v36 + 696);
              *(_BYTE *)(v36 + 697) |= 0x10u;
              LOBYTE(v52) = v52 ^ (v52 ^ v52 & 0xC0) & 0x40;
              *(_BYTE *)(v36 + 696) = v52;
              AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                        v52,
                                        v53,
                                        (const char *)v16.Pointer);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
                AsimovEventSerializer,
                (struct Microsoft::Diagnostics::ITriggerInst *)v36,
                0LL);
            }
          }
          if ( v37 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v37);
        }
        else
        {
          wil::details::in1diag3::Log_Win32(
            retaddr,
            (void *)0x34C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
            (const char *)0x253,
            v55);
        }
        ++v18;
      }
      while ( v18 < v58 );
      Pointer = v65;
    }
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1968));
  if ( Pointer < 0 )
  {
    ++*((_DWORD *)this + 517);
    *((_DWORD *)this + 516) = Pointer;
  }
  else
  {
    *((_DWORD *)this + 512) += (v61[1] - v61[0]) >> 4;
    ++*((_DWORD *)this + 515);
  }
  _Mtx_unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1968));
  if ( v67 )
    operator delete(v67, v19);
  if ( (_QWORD)v68 )
  {
    std::_Destroy_range<std::allocator<JsonBuilder>>((void **)v68, *((void ***)&v68 + 1));
    std::_Deallocate<16>(v68, 8 * ((v69 - (__int64)v68) >> 3));
    v68 = 0LL;
    v69 = 0LL;
  }
  if ( v61[0] )
  {
    std::_Deallocate<16>(v61[0], (v62 - v61[0]) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_OWORD *)v61 = 0LL;
    v62 = 0LL;
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::BufferControlGroupCounters>,void *>>>(
    v59,
    v59,
    *(_QWORD *)(*(_QWORD *)v59 + 8LL));
  std::_Deallocate<16>(*(_QWORD *)v59, 80LL);
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Tidy(&v70);
}
