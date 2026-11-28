/*
 * XREFs of ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1802710E0
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180272824 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180016188 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18001899C (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1800366E8 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180037270 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180037428 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800374E8 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ??0?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@@Z @ 0x180083F5C (--0-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCas.c)
 *     ??0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180085400 (--0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800CA8E4 (-AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@UScenarioDbLooku.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800DEEE4 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@.c)
 *     ??$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@std@@YA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@@Z @ 0x18010BD30 (--$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@st.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$tuple@_K_NE_N@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180113B84 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@V-$tuple@_K_NE_N@std@@V-$_Uhash_compare@U_GUID@@U-$has.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180140F50 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1801555C0 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1801828F0 (--$emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180188CE4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180188CE4.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAV21@@Z @ 0x18018B10C (--$_Emplace_one_at_back@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@.c)
 *     ??0?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@QEAA@$$QEAV01@@Z @ 0x18018BC20 (--0-$map@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocator@E@std@@@std@@U-$le.c)
 *     ??1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018EBFC (--1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18020E0AC (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18024EB28 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_2_::_lambda_1_::operator() @ 0x18026F500 (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_2_--_lambda_1_--opera.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x1802708E8 (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 *__fastcall Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  int v5; // r12d
  _QWORD *v6; // r14
  _QWORD *i; // rbx
  __int64 v8; // rax
  __int64 **v9; // rsi
  __int64 *j; // rdi
  _BYTE *v11; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // cl
  char v14; // cl
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rdi
  __int64 *k; // rbx
  _QWORD *v20; // rax
  char v21; // r14
  unsigned __int8 v22; // r15
  __int64 v23; // r12
  _QWORD *v24; // rsi
  _QWORD *v25; // rax
  __int64 m; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // rax
  unsigned __int8 *v32; // rsi
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rdi
  unsigned __int8 *v37; // r15
  int v38; // ebx
  __int64 v39; // r8
  __int16 v40; // ax
  std::_Ref_count_base *v41; // rdi
  _QWORD *v42; // r14
  int v43; // ebx
  __int64 v44; // rax
  const char *v45; // r9
  __int16 v46; // cx
  __int128 v48; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v49; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v50; // [rsp+60h] [rbp-A8h]
  std::_Ref_count_base *v51[2]; // [rsp+68h] [rbp-A0h] BYREF
  struct _GUID v52; // [rsp+78h] [rbp-90h] BYREF
  __int128 v53; // [rsp+88h] [rbp-80h] BYREF
  __int64 v54; // [rsp+98h] [rbp-70h]
  __int64 v55; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v56[2]; // [rsp+B0h] [rbp-58h] BYREF
  char *v57[3]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v58[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v59[240]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v60[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v61[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD v62[4]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v63[4]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v64[64]; // [rsp+258h] [rbp+150h] BYREF
  unsigned int v65; // [rsp+298h] [rbp+190h]
  __int64 v66; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 *v67; // [rsp+2A8h] [rbp+1A0h]
  _QWORD v68[4]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _QWORD v69[4]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v56[0] = a2;
  v5 = 0;
  Microsoft::Diagnostics::SelfDiagProfileDef::SelfDiagProfileDef((Microsoft::Diagnostics::SelfDiagProfileDef *)v64);
  v6 = *(_QWORD **)(a3 + 8);
  for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i[4];
    if ( v8 )
    {
      ++v5;
      v65 += *(_DWORD *)(v8 + 64);
      v9 = *(__int64 ***)(i[4] + 80LL);
      for ( j = *v9; j != (__int64 *)v9; j = (__int64 *)*j )
      {
        std::_Hash<std::_Umap_traits<_GUID,std::tuple<unsigned __int64,bool,unsigned char,bool>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>,0>>::find<void>(
          &v66,
          &v55,
          (__int64)(j + 2));
        v11 = (_BYTE *)v55;
        if ( (__int64 *)v55 == v67 )
        {
          v52 = (struct _GUID)*((_OWORD *)j + 1);
          Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(
            (Microsoft::Diagnostics::SelfDiagProfileDef *)v64,
            &v52,
            j[5],
            *((_BYTE *)j + 34),
            *((_BYTE *)j + 33),
            *((_BYTE *)j + 32));
        }
        else
        {
          v12 = j[5];
          if ( *(_BYTE *)(v55 + 34) != 1 )
          {
            if ( v12 || !*((_BYTE *)j + 34) )
            {
              *(_QWORD *)(v55 + 40) |= v12;
            }
            else
            {
              *(_QWORD *)(v55 + 40) = 0LL;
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
    v15 = v65;
    if ( v65 > 0x1000000 )
      v15 = 0x1000000;
    v65 = v15;
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v58);
    v56[0] = v58;
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"<?xml version=\"1.0\" encoding=\"utf-8\"?>");
    std::operator<<<std::char_traits<char>>(
      (__int64)v59,
      (__int64)"<WindowsPerformanceRecorder Version=\"1.0\" Author=\"utcdiagtrack\" Copyright=\"Microsoft Corporation\" C"
               "ompany=\"Microsoft Corporation\">");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"<Profiles>");
    std::operator<<<std::char_traits<char>>(
      (__int64)v59,
      (__int64)"<EventCollector Id=\"EventCollector_DiagTrack\" Name=\"Trace\">");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"<BufferSize Value=\"64\" />");
    v16 = std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"<Buffers Value=\"");
    v17 = std::ostream::operator<<(v16, HIWORD(v65));
    std::operator<<<std::char_traits<char>>(v17, (__int64)"\" />");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"</EventCollector>");
    v53 = 0LL;
    v54 = 0LL;
    v18 = v67;
    for ( k = (__int64 *)*v67; k != v18; k = (__int64 *)*k )
    {
      Microsoft::Diagnostics::Utils::String::StringFromGuidA(v63, (unsigned __int8 *)k + 16, 0);
      v20 = std::operator+<char>(v68, (__int64)"EventProvider_", (__int64)v63);
      std::operator+<char>((__int64)v62, v20, "_0");
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v68);
      v21 = *((_BYTE *)k + 32);
      v22 = *((_BYTE *)k + 33);
      v23 = k[5];
      v51[0] = (std::_Ref_count_base *)v60;
      v24 = (_QWORD *)std::string::string((__int64)v60, v63);
      v25 = (_QWORD *)std::string::string((__int64)v61, v62);
      Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_2_::_lambda_1_::operator()(
        v56,
        v25,
        v24,
        v23,
        v22,
        v21);
      std::vector<std::string>::_Emplace_one_at_back<std::string>((__int64)&v53, (__int64)v62);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v62);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v63);
    }
    std::operator<<<std::char_traits<char>>(
      (__int64)v59,
      (__int64)"<Profile Id=\"GeneratedProfile.Verbose.Memory\" Name=\"SelfDiagnosisTrace\" Description=\"Trace for diagn"
               "osing escalation issues in DiagTrack\" LoggingMode=\"Memory\" DetailLevel=\"Verbose\">");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"<Collectors>");
    std::operator<<<std::char_traits<char>>(
      (__int64)v59,
      (__int64)"<EventCollectorId Value=\"EventCollector_DiagTrack\">");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"<EventProviders>");
    for ( m = v53; m != *((_QWORD *)&v53 + 1); m += 32LL )
    {
      v27 = std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"<EventProviderId Value=\"");
      v28 = std::operator<<<char>(v27, m);
      std::operator<<<std::char_traits<char>>(v28, (__int64)"\" />");
    }
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"</EventProviders>");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"</EventCollectorId>");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"</Collectors>");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"</Profile>");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"</Profiles>");
    std::operator<<<std::char_traits<char>>((__int64)v59, (__int64)"</WindowsPerformanceRecorder>");
    Microsoft::Diagnostics::ITraceProfileDef::Create(v51, 1, v29, v30);
    v31 = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::str((__int64)v58, (__int64)v69);
    v32 = (unsigned __int8 *)v51[0];
    Microsoft::Diagnostics::ITraceProfileDef::SetProfile((_QWORD *)v51[0], v31);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v69);
    (*(void (__fastcall **)(unsigned __int8 *, _QWORD))(*(_QWORD *)v32 + 16LL))(v32, 0LL);
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v33,
                     v34,
                     v35);
    LOWORD(v49) = 0;
    BYTE2(v49) = 0;
    WORD2(v49) = 0;
    LODWORD(v50) = 0;
    v37 = v32 + 16;
    v38 = v32[16];
    v39 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v32)(v32);
    v40 = 43;
    if ( (_BYTE)v38 )
    {
      if ( v38 == 1 )
      {
        v40 = 44;
      }
      else
      {
        if ( v38 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x3C1,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
            (const char *)0x2D);
        v40 = 45;
      }
    }
    LOWORD(v48) = v40;
    *(_DWORD *)((char *)&v48 + 2) = *(unsigned int *)((char *)&v52.Data1 + 2);
    WORD3(v48) = v52.Data3;
    *((_QWORD *)&v48 + 1) = v39;
    Microsoft::Diagnostics::TraceManager::AddTrace(
      (__int64)TraceManager,
      3u,
      (__int64)&Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
      &v48,
      0LL,
      0,
      (__int64)&v49);
    v41 = v51[1];
    if ( v51[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v51[1] + 2);
      v41 = v51[1];
      v32 = (unsigned __int8 *)v51[0];
    }
    v52 = *(struct _GUID *)v51;
    std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)v57);
    v42 = std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
            &v49,
            (__int64 *)&v52);
    v43 = *v37;
    v44 = (**(__int64 (__fastcall ***)(unsigned __int8 *))v32)(v32);
    if ( (_BYTE)v43 )
    {
      if ( v43 == 1 )
      {
        v46 = 44;
      }
      else
      {
        if ( v43 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x3C1,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
            v45);
        v46 = 45;
      }
    }
    else
    {
      v46 = 43;
    }
    LOWORD(v48) = v46;
    *((_QWORD *)&v48 + 1) = v44;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>(
      (__int64)v57,
      (__int64)v56,
      (__int64)&v48,
      (__int64)v42);
    if ( v50 )
      std::_Ref_count_base::_Decref(v50);
    std::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>::map<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>>(
      a2,
      (__int64 *)v57);
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>(v57);
    if ( v41 )
    {
      std::_Ref_count_base::_Decref(v41);
      std::_Ref_count_base::_Decref(v41);
    }
    std::vector<std::string>::_Tidy((char **)&v53);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v58);
  }
  else
  {
    std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>(a2);
  }
  Microsoft::Diagnostics::SelfDiagProfileDef::~SelfDiagProfileDef((Microsoft::Diagnostics::SelfDiagProfileDef *)v64);
  return a2;
}
