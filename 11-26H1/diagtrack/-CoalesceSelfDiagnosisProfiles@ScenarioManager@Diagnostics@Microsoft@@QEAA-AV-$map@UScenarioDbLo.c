/*
 * XREFs of ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1800FE6A0
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??0?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@QEAA@$$QEAV01@@Z @ 0x18001A218 (--0-$map@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocator@E@std@@@std@@U-$le.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18001A784 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800259EC (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18005B584 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180077AC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800DBC38 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800FD84C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ??1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FE670 (--1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FEED8 (--0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800FEF8C (--1-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUI.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1801052E0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180114218 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1801148E8 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1801165B0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180116678 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180142B14 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x180142D6C (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ??$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@std@@YA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@@Z @ 0x18015D3A4 (--$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@st.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAV21@@Z @ 0x180195BF4 (--$_Emplace_one_at_back@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x1801E9DF4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1801E9DF4.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18025A31C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_2_::_lambda_1_::operator() @ 0x1802ADA50 (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_2_--_lambda_1_--opera.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x1802AE0FC (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1802B182C (-find@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$hash@U_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 *__fastcall Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  int v5; // r12d
  _QWORD *v6; // r14
  _QWORD *i; // rdi
  __int64 v8; // rax
  __int64 **v9; // rsi
  __int64 *j; // rbx
  _BYTE *v11; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // cl
  char v14; // cl
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rdi
  __int64 *k; // rbx
  __int64 v20; // rax
  char v21; // r14
  char v22; // r15
  __int64 v23; // r12
  int v24; // esi
  int v25; // eax
  __int64 m; // rbx
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // rax
  unsigned __int8 *v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rdi
  int v38; // ebx
  __int64 v39; // r8
  const char *v40; // r9
  __int16 v41; // ax
  std::_Ref_count_base *v42; // rdi
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r14
  int v46; // ebx
  __int64 v47; // rax
  const char *v48; // r9
  __int16 v49; // cx
  struct _GUID v51; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v52; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v53; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v54[3]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v55; // [rsp+90h] [rbp-78h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-68h]
  _BYTE v57[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v58[240]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v59[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v60; // [rsp+1C8h] [rbp+C0h] BYREF
  std::_Ref_count_base *v61; // [rsp+1D0h] [rbp+C8h]
  _QWORD v62[4]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v63[4]; // [rsp+208h] [rbp+100h] BYREF
  _QWORD v64[4]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v65[4]; // [rsp+248h] [rbp+140h] BYREF
  unsigned int v66; // [rsp+268h] [rbp+160h]
  _BYTE v67[8]; // [rsp+270h] [rbp+168h] BYREF
  __int64 *v68; // [rsp+278h] [rbp+170h]
  _QWORD v69[4]; // [rsp+2B8h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  *(_QWORD *)&v53 = a2;
  v5 = 0;
  Microsoft::Diagnostics::SelfDiagProfileDef::SelfDiagProfileDef((Microsoft::Diagnostics::SelfDiagProfileDef *)v64);
  v6 = *(_QWORD **)(a3 + 8);
  for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i[4];
    if ( v8 )
    {
      ++v5;
      v66 += *(_DWORD *)(v8 + 64);
      v9 = *(__int64 ***)(i[4] + 80LL);
      for ( j = *v9; j != (__int64 *)v9; j = (__int64 *)*j )
      {
        std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::find(
          v67,
          &v53,
          j + 2);
        v11 = (_BYTE *)v53;
        if ( (__int64 *)v53 == v68 )
        {
          v51 = (struct _GUID)*((_OWORD *)j + 1);
          Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(
            (Microsoft::Diagnostics::SelfDiagProfileDef *)v64,
            &v51,
            j[5],
            *((_BYTE *)j + 34),
            *((_BYTE *)j + 33),
            *((_BYTE *)j + 32));
        }
        else
        {
          v12 = j[5];
          if ( *(_BYTE *)(v53 + 34) != 1 )
          {
            if ( v12 || !*((_BYTE *)j + 34) )
            {
              *(_QWORD *)(v53 + 40) |= v12;
            }
            else
            {
              *(_QWORD *)(v53 + 40) = 0LL;
              v11[34] = 1;
            }
          }
          v13 = *((_BYTE *)j + 33);
          if ( v13 > v11[33] )
            v11[33] = v13;
          v14 = *((_BYTE *)j + 32);
          if ( v14 )
            v11[32] = v14;
        }
      }
    }
  }
  if ( v5 )
  {
    v15 = v66;
    if ( v66 > 0x1000000 )
      v15 = 0x1000000;
    v66 = v15;
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v57);
    *(_QWORD *)&v53 = v57;
    std::operator<<<std::char_traits<char>>(v58, "<?xml version=\"1.0\" encoding=\"utf-8\"?>");
    std::operator<<<std::char_traits<char>>(
      v58,
      "<WindowsPerformanceRecorder Version=\"1.0\" Author=\"utcdiagtrack\" Copyright=\"Microsoft Corporation\" Company=\""
      "Microsoft Corporation\">");
    std::operator<<<std::char_traits<char>>(v58, "<Profiles>");
    std::operator<<<std::char_traits<char>>(v58, "<EventCollector Id=\"EventCollector_DiagTrack\" Name=\"Trace\">");
    std::operator<<<std::char_traits<char>>(v58, "<BufferSize Value=\"64\" />");
    v16 = std::operator<<<std::char_traits<char>>(v58, "<Buffers Value=\"");
    v17 = std::ostream::operator<<(v16, HIWORD(v66));
    std::operator<<<std::char_traits<char>>(v17, "\" />");
    std::operator<<<std::char_traits<char>>(v58, "</EventCollector>");
    v55 = 0LL;
    v56 = 0LL;
    v18 = v68;
    for ( k = (__int64 *)*v68; k != v18; k = (__int64 *)*k )
    {
      Microsoft::Diagnostics::Utils::String::StringFromGuidA(&v60, k + 2, 0LL);
      v20 = std::operator+<char>(v69);
      std::operator+<char>(v62, v20, "_0");
      std::string::_Tidy_deallocate(v69);
      v21 = *((_BYTE *)k + 32);
      v22 = *((_BYTE *)k + 33);
      v23 = k[5];
      *(_QWORD *)&v52 = v59;
      v24 = std::string::string((__int64)v59, &v60);
      v25 = std::string::string((__int64)v63, v62);
      Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_2_::_lambda_1_::operator()(
        (unsigned int)&v53,
        v25,
        v24,
        v23,
        v22,
        v21);
      std::vector<std::string>::_Emplace_one_at_back<std::string>(&v55, v62);
      std::string::_Tidy_deallocate(v62);
      std::string::_Tidy_deallocate(&v60);
    }
    std::operator<<<std::char_traits<char>>(
      v58,
      "<Profile Id=\"GeneratedProfile.Verbose.Memory\" Name=\"SelfDiagnosisTrace\" Description=\"Trace for diagnosing esc"
      "alation issues in DiagTrack\" LoggingMode=\"Memory\" DetailLevel=\"Verbose\">");
    std::operator<<<std::char_traits<char>>(v58, "<Collectors>");
    std::operator<<<std::char_traits<char>>(v58, "<EventCollectorId Value=\"EventCollector_DiagTrack\">");
    std::operator<<<std::char_traits<char>>(v58, "<EventProviders>");
    v27 = *((_QWORD *)&v55 + 1);
    for ( m = v55; m != v27; m += 32LL )
    {
      v28 = std::operator<<<std::char_traits<char>>(v58, "<EventProviderId Value=\"");
      v29 = std::operator<<<char>(v28, m);
      std::operator<<<std::char_traits<char>>(v29, "\" />");
    }
    std::operator<<<std::char_traits<char>>(v58, "</EventProviders>");
    std::operator<<<std::char_traits<char>>(v58, "</EventCollectorId>");
    std::operator<<<std::char_traits<char>>(v58, "</Collectors>");
    std::operator<<<std::char_traits<char>>(v58, "</Profile>");
    std::operator<<<std::char_traits<char>>(v58, "</Profiles>");
    std::operator<<<std::char_traits<char>>(v58, "</WindowsPerformanceRecorder>");
    Microsoft::Diagnostics::ITraceProfileDef::Create(&v53, 1, v30, v31);
    v32 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str(v57, v63);
    v33 = (unsigned __int8 *)v53;
    Microsoft::Diagnostics::ITraceProfileDef::SetProfile(v53, v32);
    std::string::_Tidy_deallocate(v63);
    (*(void (__fastcall **)(unsigned __int8 *, _QWORD))(*(_QWORD *)v33 + 16LL))(v33, 0LL);
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v34,
                     v35,
                     v36);
    LOWORD(v51.Data1) = 0;
    BYTE2(v51.Data1) = 0;
    v51.Data2 = 0;
    *(_DWORD *)v51.Data4 = 0;
    v38 = v33[16];
    v39 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v33)(v33);
    v41 = 44;
    if ( (_BYTE)v38 )
    {
      if ( v38 != 1 )
      {
        if ( v38 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x3C1,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
            v40);
        v41 = 45;
      }
    }
    else
    {
      v41 = 43;
    }
    LOWORD(v52) = v41;
    *(_DWORD *)((char *)&v52 + 2) = *(_DWORD *)((char *)v54 + 2);
    WORD3(v52) = HIWORD(v54[0]);
    *((_QWORD *)&v52 + 1) = v39;
    Microsoft::Diagnostics::TraceManager::AddTrace(
      (__int64)TraceManager,
      3u,
      (__int64)&Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
      &v52,
      0LL,
      0,
      (__int64)&v51);
    v42 = (std::_Ref_count_base *)*((_QWORD *)&v53 + 1);
    if ( *((_QWORD *)&v53 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v53 + 1) + 8LL));
    v52 = v53;
    std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(v54);
    v45 = std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
            &v60,
            &v52,
            v43,
            v44);
    v46 = v33[16];
    v47 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v33)(v33);
    if ( (_BYTE)v46 )
    {
      if ( v46 == 1 )
      {
        v49 = 44;
      }
      else
      {
        if ( v46 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x3C1,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
            v48);
        v49 = 45;
      }
      LOWORD(v51.Data1) = v49;
    }
    else
    {
      strcpy((char *)&v51, "+");
    }
    *(_QWORD *)v51.Data4 = v47;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
      v54,
      v62,
      &v51,
      v45);
    if ( v61 )
      std::_Ref_count_base::_Decref(v61);
    std::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>(
      a2,
      v54);
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>(v54);
    if ( v42 )
    {
      std::_Ref_count_base::_Decref(v42);
      std::_Ref_count_base::_Decref(v42);
    }
    std::vector<std::string>::_Tidy(&v55);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(v57);
    Microsoft::Diagnostics::SelfDiagProfileDef::~SelfDiagProfileDef((Microsoft::Diagnostics::SelfDiagProfileDef *)v64);
  }
  else
  {
    std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(a2);
    std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::~_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>(v67);
    v64[0] = &Microsoft::Diagnostics::ITraceProfileDef::`vftable';
    std::string::_Tidy_deallocate(v65);
  }
  return a2;
}
