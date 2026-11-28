/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180085DB0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x18007C660 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@U_String_co_ea_18007C660.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180085D4C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086DF0 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180086EE0 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18008720C (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087384 (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180087424 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$_Integral_to_string@_WJ@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@J@Z @ 0x1800878DC (--$_Integral_to_string@_WJ@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180089264 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180105580 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPackedKeywordPair@ETWConsum.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180124AD0 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801428C0 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CB_JV-$shared_ptr@VITriggerInst@D.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18014381C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@s.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@_N@1@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x18017E5EC (--$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@-$map@UProvide.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802BAE40 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnos.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180315CB8 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_180315CB8.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        Microsoft::Diagnostics::HeartBeat **this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // r15
  const char *v5; // r9
  Microsoft::Diagnostics::ScenarioManager *v6; // rbx
  struct _Mtx_internal_imp_t *v7; // rdi
  __int64 v8; // rax
  _QWORD *v9; // r13
  __int64 v10; // r10
  _QWORD *v11; // r14
  unsigned __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r10
  char *v15; // rdx
  char *v16; // r9
  _QWORD *v17; // r10
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // rax
  signed __int64 v20; // r9
  unsigned __int16 v21; // cx
  int v22; // eax
  unsigned __int16 *v23; // rdx
  __int64 v24; // r9
  unsigned __int64 v25; // r10
  int v26; // r11d
  unsigned __int64 v27; // rax
  __int64 v28; // r9
  unsigned __int16 v29; // cx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r14
  char v33; // bl
  struct _Mtx_internal_imp_t *v34; // rsi
  int v35; // r9d
  Microsoft::Diagnostics::HeartBeat *v36; // rsi
  __int64 v37; // rbx
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 *v41; // rcx
  Microsoft::Diagnostics::HeartBeat *v42; // rbx
  int v43; // r9d
  ULONGLONG v44; // rdi
  __int64 v45; // rax
  unsigned __int64 v46; // rcx
  _QWORD *v47; // r14
  __int64 v48; // rsi
  __int64 v49; // r15
  __int64 v50; // rbx
  __int64 v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rbx
  unsigned __int64 i; // rsi
  __int64 inserted; // rdi
  __int64 v56; // rbx
  int v57; // r9d
  __int64 v58; // rax
  unsigned __int64 v59; // rcx
  _QWORD *v60; // rsi
  __int64 v61; // rcx
  __int64 v62; // r14
  __int64 v63; // rdi
  __int64 v64; // rbx
  unsigned __int64 v65; // r14
  int v66; // esi
  __int64 v67; // rdx
  __int64 v68; // r8
  const char *v69; // r9
  __int64 v70; // rax
  __int64 v71; // rax
  unsigned __int64 v72; // r14
  int v73; // esi
  __int64 v74; // rdx
  __int64 v75; // r8
  const char *v76; // r9
  __int64 *v77; // rbx
  __int64 v78; // rsi
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 **v93; // rax
  __int64 *j; // rax
  Microsoft::Diagnostics::HeartBeat *v95; // rbx
  __int64 v96; // rdx
  __int64 v97; // r8
  const char *v98; // r9
  __int64 v99; // rcx
  unsigned int v100; // ecx
  __int64 *k; // rcx
  Microsoft::Diagnostics::ConsumerEventRateInfo *v102; // rsi
  unsigned int v103; // ecx
  Microsoft::Diagnostics::ConsumerEventRateInfo *v104; // rsi
  __int64 v105; // rax
  __int64 v106; // rbx
  struct Microsoft::Diagnostics::ScenarioManager *v107; // rax
  __int64 v108; // rax
  __int64 v109; // rbx
  __int64 v110; // rax
  __int64 v111; // rbx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  unsigned __int64 v113; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v114; // [rsp+48h] [rbp-B8h]
  __m128i v116; // [rsp+60h] [rbp-A0h]
  struct _GUID v117; // [rsp+70h] [rbp-90h] BYREF
  __int128 v118; // [rsp+80h] [rbp-80h]
  __m128i Buf1; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v121; // [rsp+B0h] [rbp-50h]
  __int64 v122; // [rsp+B8h] [rbp-48h]
  __m128i Buf2; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v124; // [rsp+D0h] [rbp-30h]
  _QWORD v125[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v126; // [rsp+F0h] [rbp-10h]
  __int64 v127; // [rsp+F8h] [rbp-8h]
  struct _GUID v128; // [rsp+100h] [rbp+0h] BYREF
  __int64 v129; // [rsp+110h] [rbp+10h]
  __int64 v130; // [rsp+118h] [rbp+18h]
  struct _GUID v131; // [rsp+120h] [rbp+20h] BYREF
  __int64 v132; // [rsp+130h] [rbp+30h]
  __int64 v133; // [rsp+138h] [rbp+38h]
  __int128 Src; // [rsp+140h] [rbp+40h] BYREF
  __m128i si128; // [rsp+150h] [rbp+50h]
  _QWORD v136[3]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v137; // [rsp+178h] [rbp+78h]
  __int128 v138; // [rsp+180h] [rbp+80h] BYREF
  __int128 v139; // [rsp+190h] [rbp+90h]
  _QWORD v140[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v141[928]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v142[120]; // [rsp+560h] [rbp+460h] BYREF
  char v143[80]; // [rsp+5D8h] [rbp+4D8h] BYREF
  char v144[56]; // [rsp+628h] [rbp+528h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+5A8h]

  v3 = a3;
  v113 = a3;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(this[2]);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FA0, 0LL, 0LL) )
    return;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FA0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v5);
  v6 = xmmword_180472FA0;
  v7 = (Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_180472FA0 + 144);
  UnbiasedTime[0] = (ULONGLONG)xmmword_180472FA0 + 144;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioManager *)((char *)xmmword_180472FA0 + 144));
  v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 80LL))(v8, v125);
  v9 = (_QWORD *)*((_QWORD *)v6 + 22);
  v10 = v9[1];
  *(_DWORD *)&v117.Data4[4] = 0;
  v11 = v9;
  v12 = v126;
  v13 = v125[0];
  if ( !*(_BYTE *)(v10 + 25) )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v125);
    do
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v14 + 32) )
        v16 = *(char **)v16;
      v19 = v18;
      if ( v12 < v18 )
        v19 = v12;
      v20 = v16 - v15;
      while ( v19 )
      {
        v21 = *(_WORD *)&v15[v20];
        if ( v21 != *(_WORD *)v15 )
        {
          v22 = 1;
          if ( v21 < *(_WORD *)v15 )
            v22 = -1;
          if ( v22 >= 0 )
            goto LABEL_16;
          goto LABEL_18;
        }
        --v19;
        v15 += 2;
      }
      if ( v18 >= v12 )
      {
LABEL_16:
        v11 = v17;
        v14 = *v17;
        continue;
      }
LABEL_18:
      v14 = v17[2];
    }
    while ( !*(_BYTE *)(v14 + 25) );
    v7 = (struct _Mtx_internal_imp_t *)UnbiasedTime[0];
  }
  if ( *((_BYTE *)v11 + 25) )
  {
LABEL_34:
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v125) )
      std::wstring::_Deallocate_for_capacity(v31, v13, v127);
    v126 = 0LL;
    v127 = 7LL;
    LOWORD(v125[0]) = 0;
    _Mtx_unlock(v7);
    v32 = 0LL;
    v33 = 0;
  }
  else
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v11 + 4);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v125) )
      v24 = v13;
    v27 = v12;
    if ( v25 < v12 )
      v27 = v25;
    v28 = v24 - (_QWORD)v23;
    while ( 1 )
    {
      if ( !v27 )
      {
        if ( v12 < v25 )
          goto LABEL_34;
        goto LABEL_33;
      }
      v29 = *(unsigned __int16 *)((char *)v23 + v28);
      if ( v29 != *v23 )
        break;
      --v27;
      ++v23;
    }
    v30 = 1;
    if ( v29 < *v23 )
      v30 = v26;
    if ( v30 < 0 )
      goto LABEL_34;
LABEL_33:
    if ( v11 == v9 )
      goto LABEL_34;
    v39 = v11[8];
    if ( *(_BYTE *)(v39 + 82) )
      goto LABEL_34;
    v32 = *(_QWORD *)(v39 + 64);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v125) )
      std::wstring::_Deallocate_for_capacity(v40, v13, v127);
    v126 = 0LL;
    v127 = 7LL;
    LOWORD(v125[0]) = 0;
    _Mtx_unlock(v7);
    v33 = 1;
  }
  Buf1 = *(__m128i *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
  v34 = (struct _Mtx_internal_imp_t *)(this + 253);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 253));
  if ( v33 )
  {
    if ( (unsigned __int64)(v32 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v117 = (struct _GUID)Buf1;
      LODWORD(v118) = -1;
      v71 = std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
              this + 258,
              &Buf2,
              &v117);
      ++*(_DWORD *)(*(_QWORD *)v71 + 48LL);
      Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(this[243], (const struct _GUID *)&Buf1, v3);
      goto LABEL_54;
    }
    v3 &= v32;
    v114 = v3;
    for ( i = v3; i; i &= i - 1 )
    {
      v117 = (struct _GUID)Buf1;
      LODWORD(v118) = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (i & -(__int64)i)) >> 58];
      inserted = (__int64)this[258];
      v56 = *(_QWORD *)(inserted + 8);
      v128 = (struct _GUID)(unsigned __int64)v56;
      while ( !*(_BYTE *)(v56 + 25) )
      {
        *(_QWORD *)&v128.Data1 = v56;
        if ( memcmp_0((const void *)(v56 + 28), &v117, 0x14uLL) >= 0 )
        {
          *(_DWORD *)v128.Data4 = 1;
          inserted = v56;
          v56 = *(_QWORD *)v56;
        }
        else
        {
          *(_DWORD *)v128.Data4 = 0;
          v56 = *(_QWORD *)(v56 + 16);
        }
      }
      if ( *(_BYTE *)(inserted + 25) || memcmp_0(&v117, (const void *)(inserted + 28), 0x14uLL) < 0 )
      {
        if ( this[259] == (Microsoft::Diagnostics::HeartBeat *)0x492492492492492LL )
          std::_Xlength_error("map/set too long");
        UnbiasedTime[0] = (ULONGLONG)&v117;
        v108 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>(
                 (unsigned int)&v131,
                 (int)this + 2064,
                 (unsigned int)this[258],
                 v35,
                 (__int64)UnbiasedTime);
        v109 = *(_QWORD *)(v108 + 8);
        *(_QWORD *)(v108 + 8) = 0LL;
        std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>(&v131);
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>::_Insert_node(
                     this + 258,
                     &v128,
                     v109);
      }
      ++*(_DWORD *)(inserted + 48);
    }
    v42 = this[243];
    UnbiasedTime[0] = 0LL;
    QueryUnbiasedInterruptTime(UnbiasedTime);
    v44 = UnbiasedTime[0] / 0x2710;
    v58 = *((_QWORD *)v42 + 37);
    if ( !v58 )
    {
      *((_QWORD *)v42 + 37) = v44;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
        (Microsoft::Diagnostics::HeartBeat *)((char *)v42 + 24 * *((unsigned int *)v42 + 76)),
        (const struct _GUID *)&Buf1,
        v3);
      v34 = (struct _Mtx_internal_imp_t *)(this + 253);
      goto LABEL_54;
    }
    v59 = (v44 - v58) / 0xEA60;
    if ( !v59 )
    {
      v60 = (_QWORD *)((char *)v42 + 24 * *((unsigned int *)v42 + 76));
      if ( v3 )
      {
        v61 = v3;
        do
        {
          v62 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v61 & (unsigned __int64)-v61)) >> 58];
          v63 = v60[1];
          v64 = *(_QWORD *)(v63 + 8);
          v117 = (struct _GUID)(unsigned __int64)v64;
          while ( !*(_BYTE *)(v64 + 25) )
          {
            *(_QWORD *)&v117.Data1 = v64;
            if ( memcmp_0((const void *)(v64 + 28), &Buf1, 0x10uLL) >= 0 )
            {
              *(_DWORD *)v117.Data4 = 1;
              v63 = v64;
              v64 = *(_QWORD *)v64;
            }
            else
            {
              *(_DWORD *)v117.Data4 = 0;
              v64 = *(_QWORD *)(v64 + 16);
            }
          }
          if ( *(_BYTE *)(v63 + 25) || memcmp_0(&Buf1, (const void *)(v63 + 28), 0x10uLL) < 0 )
          {
            if ( v60[2] == 0x1745D1745D1745DLL )
LABEL_156:
              std::_Xlength_error("map/set too long");
            UnbiasedTime[0] = (ULONGLONG)&Buf1;
            v110 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
                     (unsigned int)&Buf2,
                     (int)v60 + 8,
                     v60[1],
                     v57,
                     (__int64)UnbiasedTime);
            v111 = *(_QWORD *)(v110 + 8);
            *(_QWORD *)(v110 + 8) = 0LL;
            std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(&Buf2);
            v131 = v117;
            v63 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Insert_node(
                    v60 + 1,
                    &v131,
                    v111);
          }
          ++*(_WORD *)(v63 + 2 * v62 + 44);
          v61 = (v114 - 1) & v114;
          v114 = v61;
        }
        while ( v61 );
      }
      ++*v60;
      v34 = (struct _Mtx_internal_imp_t *)(this + 253);
      goto LABEL_54;
    }
    if ( v59 < 5 )
    {
      v72 = v59 - 1;
      v73 = 0;
      if ( v59 != 1 )
      {
        do
        {
          v103 = (*((_DWORD *)v42 + 76) + 1) % 5u;
          *((_DWORD *)v42 + 76) = v103;
          Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)v42 + 24 * v103));
          *((_QWORD *)v42 + 37) += 60000LL;
          ++v73;
        }
        while ( v73 < v72 );
      }
      if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(v42) )
      {
        ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v74,
                            v75,
                            v76);
        SetEvent(*((HANDLE *)ScenarioManager + 11));
      }
      v70 = (*((_DWORD *)v42 + 76) + 1) % 5u;
      goto LABEL_101;
    }
    v104 = v42;
    do
    {
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v104);
      v104 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v104 + 24);
    }
    while ( v104 != (Microsoft::Diagnostics::HeartBeat *)((char *)v42 + 120) );
LABEL_142:
    *((_QWORD *)v42 + 37) = v44;
    *((_DWORD *)v42 + 76) = 0;
    Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(v42, (const struct _GUID *)&Buf1, v3);
    goto LABEL_53;
  }
  Buf2 = Buf1;
  LODWORD(v124) = -2;
  v36 = this[258];
  v37 = *((_QWORD *)v36 + 1);
  v117 = (struct _GUID)(unsigned __int64)v37;
  v38 = (__int64)v36;
  while ( !*(_BYTE *)(v37 + 25) )
  {
    *(_QWORD *)&v117.Data1 = v37;
    if ( memcmp_0((const void *)(v37 + 28), &Buf2, 0x14uLL) >= 0 )
    {
      *(_DWORD *)v117.Data4 = 1;
      v38 = v37;
      v37 = *(_QWORD *)v37;
    }
    else
    {
      *(_DWORD *)v117.Data4 = 0;
      v37 = *(_QWORD *)(v37 + 16);
    }
  }
  if ( *(_BYTE *)(v38 + 25) || memcmp_0(&Buf2, (const void *)(v38 + 28), 0x14uLL) < 0 )
  {
    if ( this[259] == (Microsoft::Diagnostics::HeartBeat *)0x492492492492492LL )
      std::_Xlength_error("map/set too long");
    UnbiasedTime[0] = (ULONGLONG)&Buf2;
    v105 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *>>>(
             (unsigned int)&v128,
             (int)this + 2064,
             (_DWORD)v36,
             v35,
             (__int64)UnbiasedTime);
    v106 = *(_QWORD *)(v105 + 8);
    *(_QWORD *)(v105 + 8) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>(&v128);
    *(struct _GUID *)UnbiasedTime = v117;
    v38 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>::_Insert_node(
            this + 258,
            UnbiasedTime,
            v106);
    v3 = v113;
  }
  ++*(_DWORD *)(v38 + 48);
  v42 = this[243];
  UnbiasedTime[0] = 0LL;
  QueryUnbiasedInterruptTime(UnbiasedTime);
  v44 = UnbiasedTime[0] / 0x2710;
  v45 = *((_QWORD *)v42 + 37);
  if ( !v45 )
  {
    *((_QWORD *)v42 + 37) = v44;
    Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
      (Microsoft::Diagnostics::HeartBeat *)((char *)v42 + 24 * *((unsigned int *)v42 + 76)),
      (const struct _GUID *)&Buf1,
      v3);
    goto LABEL_53;
  }
  v46 = (v44 - v45) / 0xEA60;
  if ( !v46 )
  {
    v47 = (_QWORD *)((char *)v42 + 24 * *((unsigned int *)v42 + 76));
    if ( v3 )
    {
      v41 = v47 + 1;
      do
      {
        v48 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v3 & -(__int64)v3)) >> 58];
        v49 = *v41;
        v50 = *(_QWORD *)(*v41 + 8);
        v117 = (struct _GUID)(unsigned __int64)v50;
        v51 = v49;
        while ( !*(_BYTE *)(v50 + 25) )
        {
          *(_QWORD *)&v117.Data1 = v50;
          if ( memcmp_0((const void *)(v50 + 28), &Buf1, 0x10uLL) >= 0 )
          {
            *(_DWORD *)v117.Data4 = 1;
            v51 = v50;
            v50 = *(_QWORD *)v50;
          }
          else
          {
            *(_DWORD *)v117.Data4 = 0;
            v50 = *(_QWORD *)(v50 + 16);
          }
        }
        if ( *(_BYTE *)(v51 + 25) || memcmp_0(&Buf1, (const void *)(v51 + 28), 0x10uLL) < 0 )
        {
          if ( v47[2] == 0x1745D1745D1745DLL )
            goto LABEL_156;
          UnbiasedTime[0] = (ULONGLONG)&Buf1;
          v52 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
                  (unsigned int)&v131,
                  (int)v47 + 8,
                  v49,
                  v43,
                  (__int64)UnbiasedTime);
          v53 = *(_QWORD *)(v52 + 8);
          *(_QWORD *)(v52 + 8) = 0LL;
          std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(&v131);
          v128 = v117;
          v51 = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Insert_node(
                  v47 + 1,
                  &v128,
                  v53);
        }
        ++*(_WORD *)(v51 + 2 * v48 + 44);
        v3 = (v113 - 1) & v113;
        v113 = v3;
        v41 = v47 + 1;
      }
      while ( v3 );
    }
    ++*v47;
    goto LABEL_53;
  }
  if ( v46 >= 5 )
  {
    v102 = v42;
    do
    {
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v102);
      v102 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v102 + 24);
    }
    while ( v102 != (Microsoft::Diagnostics::HeartBeat *)((char *)v42 + 120) );
    goto LABEL_142;
  }
  v65 = v46 - 1;
  v66 = 0;
  if ( v46 != 1 )
  {
    do
    {
      v100 = (*((_DWORD *)v42 + 76) + 1) % 5u;
      *((_DWORD *)v42 + 76) = v100;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)v42 + 24 * v100));
      *((_QWORD *)v42 + 37) += 60000LL;
      ++v66;
    }
    while ( v66 < v65 );
  }
  if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(v42) )
  {
    v107 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             v67,
             v68,
             v69);
    SetEvent(*((HANDLE *)v107 + 11));
  }
  v70 = (*((_DWORD *)v42 + 76) + 1) % 5u;
LABEL_101:
  *((_DWORD *)v42 + 76) = v70;
  Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)v42 + 24 * v70));
  Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
    (Microsoft::Diagnostics::HeartBeat *)((char *)v42 + 24 * *((unsigned int *)v42 + 76)),
    (const struct _GUID *)&Buf1,
    v3);
  *((_QWORD *)v42 + 37) += 60000LL;
LABEL_53:
  v34 = (struct _Mtx_internal_imp_t *)(this + 253);
LABEL_54:
  UnbiasedTime[0] = 0LL;
  QueryUnbiasedInterruptTime(UnbiasedTime);
  if ( UnbiasedTime[0] / 0x2710 > (unsigned __int64)this[257] )
  {
    this[257] = (Microsoft::Diagnostics::HeartBeat *)(UnbiasedTime[0] / 0x2710 + 1800000);
    Src = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src) = 0;
    v77 = *(__int64 **)this[258];
    while ( !*((_BYTE *)v77 + 25) )
    {
      v78 = std::to_wstring(v140, *((unsigned int *)v77 + 12));
      std::_Integral_to_string<wchar_t,long>(UnbiasedTime, *((unsigned int *)v77 + 11));
      v79 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v136, (__int64)v77 + 28, 1u);
      v80 = std::wstring::append(v79, L",");
      Buf2 = 0LL;
      v124 = 0uLL;
      Buf2 = *(__m128i *)v80;
      v124 = *(_OWORD *)(v80 + 16);
      *(_QWORD *)(v80 + 16) = 0LL;
      *(_QWORD *)(v80 + 24) = 7LL;
      *(_WORD *)v80 = 0;
      std::wstring::wstring((__int64)&v128, v81, (__int64)&Buf2, (__int64)UnbiasedTime);
      v82 = std::wstring::append(&v128, L":");
      v117 = 0LL;
      v118 = 0uLL;
      v117 = *(struct _GUID *)v82;
      v118 = *(_OWORD *)(v82 + 16);
      *(_QWORD *)(v82 + 16) = 0LL;
      *(_QWORD *)(v82 + 24) = 7LL;
      *(_WORD *)v82 = 0;
      std::wstring::wstring((__int64)&v131, v83, (__int64)&v117, v78);
      v84 = std::wstring::append(&v131, L"|");
      v138 = *(_OWORD *)v84;
      v139 = *(_OWORD *)(v84 + 16);
      *(_QWORD *)(v84 + 16) = 0LL;
      *(_QWORD *)(v84 + 24) = 7LL;
      *(_WORD *)v84 = 0;
      std::wstring::append(&Src, (__int64)&v138);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v138) )
        std::wstring::_Deallocate_for_capacity(v85, v138, *((_QWORD *)&v139 + 1));
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v131) )
        std::wstring::_Deallocate_for_capacity(v86, *(_QWORD *)&v131.Data1, v133);
      v132 = 0LL;
      v133 = 7LL;
      LOWORD(v131.Data1) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v117) )
        std::wstring::_Deallocate_for_capacity(v87, *(_QWORD *)&v117.Data1, *((_QWORD *)&v118 + 1));
      *(_QWORD *)&v118 = 0LL;
      *((_QWORD *)&v118 + 1) = 7LL;
      LOWORD(v117.Data1) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v128) )
        std::wstring::_Deallocate_for_capacity(v88, *(_QWORD *)&v128.Data1, v130);
      v129 = 0LL;
      v130 = 7LL;
      LOWORD(v128.Data1) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Buf2) )
        std::wstring::_Deallocate_for_capacity(v89, Buf2.m128i_i64[0], *((_QWORD *)&v124 + 1));
      *(_QWORD *)&v124 = 0LL;
      *((_QWORD *)&v124 + 1) = 7LL;
      Buf2.m128i_i16[0] = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v136) )
        std::wstring::_Deallocate_for_capacity(v90, v136[0], v137);
      v136[2] = 0LL;
      v137 = 7LL;
      LOWORD(v136[0]) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(UnbiasedTime) )
        std::wstring::_Deallocate_for_capacity(v91, UnbiasedTime[0], v122);
      v121 = 0LL;
      v122 = 7LL;
      LOWORD(UnbiasedTime[0]) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v140) )
        std::wstring::_Deallocate_for_capacity(v92, v140[0], v140[3]);
      v93 = (__int64 **)v77[2];
      if ( *((_BYTE *)v93 + 25) )
      {
        for ( j = (__int64 *)v77[1]; !*((_BYTE *)j + 25); j = (__int64 *)j[1] )
        {
          if ( v77 != (__int64 *)j[2] )
            break;
          v77 = j;
        }
        v77 = j;
      }
      else
      {
        v77 = (__int64 *)v77[2];
        for ( k = *v93; !*((_BYTE *)k + 25); k = (__int64 *)*k )
          v77 = k;
      }
    }
    Buf2 = *(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_consumerDroppedEventName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v141,
      (__int128 *)Buf2.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v116.m128i_i64[0] = (__int64)L"producerMap";
    v116.m128i_i64[1] = 11LL;
    Buf2 = v116;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (__int64)v141,
      (__int64)v144,
      &Buf2,
      (char *)&Src);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v141);
    v95 = this[258];
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>,void *>>>(
      (__int64)(this + 258),
      (__int64)(this + 258),
      *((char **)v95 + 1));
    *((_QWORD *)v95 + 1) = v95;
    *(_QWORD *)v95 = v95;
    *((_QWORD *)v95 + 2) = v95;
    this[259] = 0LL;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v143);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v142);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v141, v96, v97, v98);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
      std::wstring::_Deallocate_for_capacity(v99, Src, si128.m128i_i64[1]);
    v34 = (struct _Mtx_internal_imp_t *)(this + 253);
  }
  _Mtx_unlock(v34);
}
