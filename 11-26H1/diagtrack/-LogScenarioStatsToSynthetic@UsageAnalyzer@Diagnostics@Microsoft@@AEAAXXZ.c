/*
 * XREFs of ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D2118
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024B1D4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800B1AD8 (--YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_2_::_lambda_1_::operator() @ 0x1800D2A9C (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioStatsToSynthetic_--_2_--_lambda_1_--operator(.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18011FC80 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetScenarioStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioStorage@23@_N@Z @ 0x180173894 (-GetScenarioStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioStorage@23@_N@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180177FF4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@.c)
 *     ??0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FB230 (--0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x1801FB730 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULes.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r9
  char *v7; // r10
  __int64 v8; // r11
  __int16 v9; // cx
  __int16 v10; // dx
  __int16 v11; // bx
  __int16 v12; // r8
  unsigned __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r9
  char *v22; // r10
  __int64 v23; // r11
  __int16 v24; // cx
  __int16 v25; // dx
  __int16 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // r9
  char *v35; // r10
  __int64 v36; // r11
  __int16 v37; // cx
  __int16 v38; // dx
  __int16 v39; // r8
  __int64 v40; // rsi
  __int64 v41; // rdx
  __int64 v42; // r8
  const char *v43; // r9
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // r9
  char *v49; // r10
  __int64 v50; // r11
  __int16 v51; // cx
  __int16 v52; // dx
  __int16 v53; // r8
  unsigned __int64 v54; // r12
  __int64 v55; // rdx
  __int64 v56; // r8
  const char *v57; // r9
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // r8
  __int64 v62; // r9
  char *v63; // r10
  __int16 v64; // cx
  __int16 v65; // dx
  unsigned int v66; // r13d
  __int64 v67; // rdx
  __int64 v68; // r8
  const char *v69; // r9
  __int64 v70; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v72; // rdx
  unsigned __int64 v73; // rcx
  __int64 *v74; // rbx
  unsigned __int64 v75; // rdi
  _QWORD *v76; // rdx
  __int64 **v77; // rcx
  __int64 *j; // rcx
  __int64 v79; // rax
  _QWORD *v80; // r14
  char *v81; // rsi
  __int64 v82; // rdx
  __int64 v83; // r8
  const char *v84; // r9
  __int64 *i; // rax
  struct Microsoft::Diagnostics::IScenarioStorage *ScenarioStorage; // rax
  _QWORD *v87; // rbx
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // [rsp+40h] [rbp-C8h]
  __int64 v91; // [rsp+40h] [rbp-C8h]
  __int64 v92; // [rsp+40h] [rbp-C8h]
  __int64 v93; // [rsp+40h] [rbp-C8h]
  __int64 v94; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v95; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v96[4]; // [rsp+68h] [rbp-A0h] BYREF
  char *v97; // [rsp+78h] [rbp-90h] BYREF
  __int64 v98; // [rsp+80h] [rbp-88h]
  __int64 v99; // [rsp+88h] [rbp-80h] BYREF
  __int64 v100; // [rsp+90h] [rbp-78h]
  unsigned __int64 v101; // [rsp+98h] [rbp-70h] BYREF
  __int128 v102; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v103; // [rsp+B8h] [rbp-50h]
  __int128 v104; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v105; // [rsp+D8h] [rbp-30h]
  __int128 v106; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v107; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v108; // [rsp+108h] [rbp+0h] BYREF
  GUID v109; // [rsp+118h] [rbp+10h] BYREF
  __int128 v110; // [rsp+128h] [rbp+20h]
  __int128 v111; // [rsp+138h] [rbp+30h]
  __int128 v112; // [rsp+148h] [rbp+40h]
  __int128 v113; // [rsp+158h] [rbp+50h]
  __int128 v114; // [rsp+168h] [rbp+60h]
  _BYTE v115[224]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v116[928]; // [rsp+258h] [rbp+150h] BYREF
  char v117[120]; // [rsp+5F8h] [rbp+4F0h] BYREF
  char v118[80]; // [rsp+670h] [rbp+568h] BYREF
  __m128i v119[3]; // [rsp+6C0h] [rbp+5B8h] BYREF

  v2 = std::_WChar_traits<wchar_t>::length((__int64)L"UsageAnalyzer_ScenarioStatsInEventThresholdSkipLogging");
  v5 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioStatsInEventThresholdSkipLogging", v3, v4, v2);
  v9 = 0;
  v10 = 1;
  v11 = 2;
  v12 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v9 = 3;
    v10 = 0;
    v12 = 1;
  }
  v97 = v7;
  v98 = v6;
  v99 = v8;
  v100 = v5;
  v95 = *(__m128i *)&off_180392938;
  LOWORD(v94) = v12;
  WORD1(v94) = v10;
  WORD2(v94) = v9;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v115,
    100,
    (unsigned int)&v94,
    (unsigned int)&v95,
    (__int64)&v99,
    0,
    (__int64)&v97,
    0,
    v94);
  v13 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v115);
  v107 = v13;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v115,
    v14,
    v15,
    v16);
  v17 = std::_WChar_traits<wchar_t>::length((__int64)L"UsageAnalyzer_ScenarioStatsScreenOffEventThresholdSkipLogging");
  v20 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioStatsScreenOffEventThresholdSkipLogging", v18, v19, v17);
  v24 = 0;
  v25 = 1;
  v26 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v24 = 3;
    v25 = 0;
    v26 = 1;
  }
  v97 = v22;
  v98 = v21;
  v99 = v23;
  v100 = v20;
  v95 = *(__m128i *)&off_180392938;
  LOWORD(v94) = v26;
  WORD1(v94) = v25;
  WORD2(v94) = v24;
  LOBYTE(v90) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v115,
    20,
    (unsigned int)&v94,
    (unsigned int)&v95,
    (__int64)&v99,
    0,
    (__int64)&v97,
    v90,
    v94);
  v101 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v115);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v115,
    v27,
    v28,
    v29);
  v30 = std::_WChar_traits<wchar_t>::length((__int64)L"UsageAnalyzer_ScenarioStatsUploadThresholdSkipLogging");
  v33 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioStatsUploadThresholdSkipLogging", v31, v32, v30);
  v37 = 0;
  v38 = 1;
  v39 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v37 = 3;
    v38 = 0;
    v39 = 1;
  }
  v97 = v35;
  v98 = v34;
  v99 = v36;
  v100 = v33;
  v95 = *(__m128i *)&off_180392938;
  LOWORD(v94) = v39;
  WORD1(v94) = v38;
  WORD2(v94) = v37;
  LOBYTE(v91) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v115,
    20,
    (unsigned int)&v94,
    (unsigned int)&v95,
    (__int64)&v99,
    0,
    (__int64)&v97,
    v91,
    v94);
  v40 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v115);
  v99 = v40;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v115,
    v41,
    v42,
    v43);
  v44 = std::_WChar_traits<wchar_t>::length((__int64)L"UsageAnalyzer_ScenarioStatsEscalationThresholdSkipLogging");
  v47 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioStatsEscalationThresholdSkipLogging", v45, v46, v44);
  v51 = 0;
  v52 = 1;
  v53 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v51 = 3;
    v52 = 0;
    v53 = 1;
  }
  v97 = v49;
  v98 = v48;
  v95.m128i_i64[0] = v50;
  v95.m128i_i64[1] = v47;
  v108 = *(_OWORD *)&off_180392938;
  LOWORD(v94) = v53;
  WORD1(v94) = v52;
  WORD2(v94) = v51;
  LOBYTE(v92) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v115,
    3,
    (unsigned int)&v94,
    (unsigned int)&v108,
    (__int64)&v95,
    0,
    (__int64)&v97,
    v92,
    v94);
  v54 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v115);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v115,
    v55,
    v56,
    v57);
  v58 = std::_WChar_traits<wchar_t>::length((__int64)L"UsageAnalyzer_ScenarioStatsDiskWriteKBThresholdSkipLogging");
  v60 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioStatsDiskWriteKBThresholdSkipLogging", v59, v58);
  v64 = 0;
  v65 = 1;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v64 = 3;
    v65 = 0;
    v11 = 1;
  }
  v95.m128i_i64[0] = v62;
  v95.m128i_i64[1] = v61;
  v97 = v63;
  v98 = v60;
  v108 = *(_OWORD *)&off_180392938;
  LOWORD(v94) = v11;
  WORD1(v94) = v65;
  WORD2(v94) = v64;
  LOBYTE(v93) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (unsigned int)v115,
    1024,
    (unsigned int)&v94,
    (unsigned int)&v108,
    (__int64)&v97,
    0,
    (__int64)&v95,
    v93,
    v94);
  v66 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v115);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v115,
    v67,
    v68,
    v69);
  v97 = (char *)this + 200;
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v70 = *((_QWORD *)this + 38);
  TickCount64 = GetTickCount64();
  v72 = ((TickCount64 - v70) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v73 = (v72 + ((TickCount64 - v70 - v72) >> 1)) >> 9;
  if ( v73 > 0xFFFFFFFF )
    LODWORD(v73) = -1;
  LODWORD(v94) = v73;
  v96[0] = v73;
  v102 = 0uLL;
  v103 = 0uLL;
  v104 = 0uLL;
  v105 = 0uLL;
  *(_QWORD *)&v106 = 0LL;
  DWORD2(v106) = 0;
  WORD6(v106) = 0;
  v74 = (__int64 *)**((_QWORD **)this + 39);
  v75 = v101;
  while ( !*((_BYTE *)v74 + 25) )
  {
    v76 = v74 + 6;
    if ( (unsigned int)(*((_DWORD *)v74 + 18) + *((_DWORD *)v74 + 17)) >= v13
      || *((unsigned __int16 *)v74 + 44) >= v75
      || *((float *)v74 + 20) >= (float)(int)v40
      || *((unsigned __int16 *)v74 + 47) >= v54
      || *((_DWORD *)v74 + 16) >= v66 )
    {
      v109 = (GUID)*((_OWORD *)v74 + 2);
      v110 = *(_OWORD *)v76;
      v111 = *((_OWORD *)v74 + 4);
      v112 = *((_OWORD *)v74 + 5);
      v113 = *((_OWORD *)v74 + 6);
      v114 = *((_OWORD *)v74 + 7);
      Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_2_::_lambda_1_::operator()(v96, &v109);
    }
    else
    {
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=((__int64)&v102, v76);
    }
    v77 = (__int64 **)v74[2];
    if ( *((_BYTE *)v77 + 25) )
    {
      for ( i = (__int64 *)v74[1]; !*((_BYTE *)i + 25) && v74 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v74 = i;
      v74 = i;
    }
    else
    {
      v74 = (__int64 *)v74[2];
      for ( j = *v77; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v74 = j;
    }
  }
  v109 = GUID_NULL;
  v110 = v102;
  v111 = v103;
  v112 = v104;
  v113 = v105;
  v114 = v106;
  Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_2_::_lambda_1_::operator()(v96, &v109);
  LODWORD(v101) = *((_DWORD *)this + 80);
  v96[0] = 0;
  if ( std::_Atomic_storage<bool,1>::load((__int64)&qword_180488482 + 4) )
  {
    ScenarioStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioStorage(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        0);
    v96[0] = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioStorage *))(*(_QWORD *)ScenarioStorage
                                                                                          + 32LL))(ScenarioStorage);
  }
  v95.m128i_i64[0] = (__int64)L"UsageAnalyzer_ScenarioStatsOverall_1";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UsageAnalyzer_ScenarioStatsOverall_1");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v116,
    (__int64)&v95,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v95.m128i_i64[0] = (__int64)L"CurrentLoadedScenarioCount";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"CurrentLoadedScenarioCount");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v116, v119, &v95, v96);
  v95.m128i_i64[0] = (__int64)L"SeenScenarioCount";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SeenScenarioCount");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v116, v119, &v95, &v101);
  v95.m128i_i64[0] = (__int64)L"TotalEventCount";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TotalEventCount");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v116, v119, &v95, (_DWORD *)this + 71);
  v95.m128i_i64[0] = (__int64)L"WakingEventCount";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"WakingEventCount");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v116, v119, &v95, (_DWORD *)this + 72);
  v95.m128i_i64[0] = (__int64)L"SpuriousEventCount";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SpuriousEventCount");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v116, v119, &v95, (_DWORD *)this + 73);
  v95.m128i_i64[0] = (__int64)L"DefCacheMissCount";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DefCacheMissCount");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v116, v119, &v95, (_DWORD *)this + 74);
  v95.m128i_i64[0] = (__int64)L"InEventThresholdSkip";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"InEventThresholdSkip");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v116, v119, &v95, (__int64)&v107);
  v95.m128i_i64[0] = (__int64)L"UploadThresholdSkip";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UploadThresholdSkip");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v116, v119, &v95, (__int64)&v99);
  v95.m128i_i64[0] = (__int64)L"TimeCoveredSec";
  v95.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TimeCoveredSec");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v116, v119, &v95, &v94);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v116,
    0);
  v102 = 0LL;
  v103 = 0LL;
  v104 = 0LL;
  v79 = Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *)&v102);
  *(_OWORD *)((char *)this + 280) = *(_OWORD *)v79;
  *((_QWORD *)this + 37) = *(_QWORD *)(v79 + 16);
  *((_QWORD *)this + 38) = *(_QWORD *)(v79 + 24);
  v80 = (_QWORD *)(v79 + 32);
  v81 = (char *)this + 312;
  if ( (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312) != (Microsoft::Diagnostics::UsageAnalyzer *)(v79 + 32) )
  {
    v87 = *(_QWORD **)v81;
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(
      (char *)this + 312,
      (char *)this + 312,
      *(_QWORD *)(*(_QWORD *)v81 + 8LL));
    v87[1] = v87;
    *v87 = v87;
    v87[2] = v87;
    *((_QWORD *)this + 40) = 0LL;
    v88 = *(_QWORD *)v81;
    *(_QWORD *)v81 = *v80;
    *v80 = v88;
    v89 = *((_QWORD *)this + 40);
    *((_QWORD *)this + 40) = v80[1];
    v80[1] = v89;
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>(&v104);
  std::wstring::_Tidy_deallocate((__int64)v118);
  Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v117);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v116, v82, v83, v84);
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
}
