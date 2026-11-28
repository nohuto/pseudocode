/*
 * XREFs of ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180047074
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18004799C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ?GetTransitionTelemetryEvents@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180024354 (-GetTransitionTelemetryEvents@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr.c)
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x18002DF54 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x18003416C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180090598 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009E510 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800D4D20 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA@XZ @ 0x180171CA0 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$variant@V-$basic_st.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??4?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801F4FA8 (--4-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$all_ea_1801F4FA8.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802343C8 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 *     ??$_Assign_counted_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@_K@Z @ 0x1802B1BDC (--$_Assign_counted_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTup.c)
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@PEAX@1@PEAU21@0@Z @ 0x1802B1D98 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std_ea_1802B1D98.c)
 *     ??$_Emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUValueTypePair@@@Z @ 0x1802B1E3C (--$_Emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UValueTypePair@@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802B25A8 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UVal.c)
 *     ?GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@XZ @ 0x1802B4444 (-GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@XZ.c)
 *     ?SetMeasureValue@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAAXUValueTypePair@@@Z @ 0x1802B4D94 (-SetMeasureValue@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAAXUValueTypePair@@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802B50E4 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1802B50E4.c)
 *     ?ReportDerivedEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x18031ACCC (-ReportDerivedEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::ScenarioInst::EmitTransitionTelemetryEvents(__int64 a1, __int64 *a2)
{
  unsigned __int64 CurrentThreadCycleTime; // r15
  _QWORD *v5; // rdi
  _QWORD *v6; // r14
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rax
  std::_Ref_count_base *v11; // r15
  _QWORD *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // r8
  __int64 v20; // rcx
  __int64 i; // rax
  __int64 v22; // rax
  ValueTypePair *v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // rsi
  _QWORD *j; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rdx
  __int64 v34; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v35; // [rsp+28h] [rbp-D8h]
  _QWORD v36[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v37; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v38; // [rsp+48h] [rbp-B8h]
  __int64 v39; // [rsp+50h] [rbp-B0h]
  __int128 v40; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h]
  char v43[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h]
  __int64 *v45; // [rsp+98h] [rbp-68h]
  __int64 v46; // [rsp+A0h] [rbp-60h]
  std::_Ref_count_base *v47; // [rsp+A8h] [rbp-58h]
  char v48[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v49[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v50[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v51[32]; // [rsp+E0h] [rbp-20h] BYREF
  int v52; // [rsp+100h] [rbp+0h]
  int v53; // [rsp+104h] [rbp+4h]
  _BYTE v54[16]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v55; // [rsp+118h] [rbp+18h]

  v45 = a2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v35 = CurrentThreadCycleTime;
  Microsoft::Diagnostics::TransitionDef::GetTransitionTelemetryEvents(*a2, &v37);
  v5 = v37;
  v6 = v38;
  if ( v37 != v38 )
  {
    do
    {
      v9 = *v5;
      if ( !*(_BYTE *)(*v5 + 80LL) )
      {
        v10 = v5[1];
        if ( v10 )
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        v46 = v9;
        v11 = (std::_Ref_count_base *)v5[1];
        v47 = v11;
        v12 = (_QWORD *)(*(_QWORD *)(a1 + 48) + 112LL);
        if ( (_QWORD *)(v9 + 272) != v12 )
          std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Assign_counted_range<Microsoft::Diagnostics::ScenarioPathTuple *>(
            v9 + 272,
            *v12,
            0xCCCCCCCCCCCCCCCDuLL
          * ((__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 120LL) - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 112LL)) >> 3));
        std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>(v36);
        v13 = **(_QWORD **)(v9 + 208);
        v34 = v13;
        while ( !*(_BYTE *)(v13 + 25) )
        {
          v14 = v13 + 32;
          v40 = *(_OWORD *)std::wstring::operator std::wstring_view(v13 + 64, v48);
          Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a1, v51, &v40);
          v52 = *(_DWORD *)(v14 + 64);
          v53 = 0;
          std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::_Emplace<std::wstring const &,ValueTypePair>(
            v36,
            v49,
            v14,
            v51);
          std::wstring::_Tidy_deallocate(v51);
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
            &v34,
            v15);
          v13 = v34;
        }
        v16 = (_QWORD *)(v9 + 296);
        if ( (_QWORD *)(v9 + 296) != v36 )
        {
          std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::clear(v9 + 296);
          *(_QWORD *)(*v16 + 8LL) = std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::_Copy_nodes<0>(
                                      v9 + 296,
                                      *(_QWORD *)(v36[0] + 8LL),
                                      *v16);
          *(_QWORD *)(v9 + 304) = v36[1];
          v17 = *(_QWORD *)(*v16 + 8LL);
          if ( *(_BYTE *)(v17 + 25) )
          {
            *(_QWORD *)*v16 = *v16;
            *(_QWORD *)(*v16 + 16LL) = *v16;
          }
          else
          {
            v18 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v17);
            *v19 = v18;
            v20 = *(_QWORD *)(*v16 + 8LL);
            for ( i = *(_QWORD *)(v20 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
              v20 = i;
            *(_QWORD *)(*v16 + 16LL) = v20;
          }
        }
        if ( *(_DWORD *)(v9 + 184) )
        {
          Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(v9, v54);
          if ( v55 )
          {
            v40 = *(_OWORD *)std::wstring::operator std::wstring_view(v54, v50);
            v22 = Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a1, v51, &v40);
            std::wstring::operator=(v54, v22);
            std::wstring::_Tidy_deallocate(v51);
            v23 = ValueTypePair::ValueTypePair((ValueTypePair *)v51, (const struct ValueTypePair *)v54);
            Microsoft::Diagnostics::IScenarioTelemetryEventDef::SetMeasureValue(v9, v23);
          }
          std::wstring::_Tidy_deallocate(v54);
        }
        std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>(v36);
        if ( v11 )
          std::_Ref_count_base::_Decref(v11);
        CurrentThreadCycleTime = v35;
      }
      v41 = 0LL;
      v42 = 0LL;
      v24 = **(_QWORD **)(*(_QWORD *)(a1 + 48) + 96LL);
      v34 = v24;
      while ( !*(_BYTE *)(v24 + 25) )
      {
        v25 = *(_QWORD **)(v24 + 48);
        for ( j = *(_QWORD **)(v24 + 40); j != v25; j += 3 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*j + 88LL))(*j, v43);
          if ( v44 )
            std::vector<std::wstring>::emplace_back<std::wstring_view &>(&v41, v43);
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v34);
        v24 = v34;
      }
      std::vector<std::wstring>::operator=(*v5 + 112LL, &v41);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 72LL))(*v5);
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v27,
                        v28,
                        v29);
      v31 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v32 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v31);
      CurrentThreadCycleTime = v33;
      v35 = v33;
      Microsoft::Diagnostics::UsageAnalyzer::ReportDerivedEvent(
        UsageAnalyzer,
        *(const struct Microsoft::Diagnostics::IScenarioDef **)(a1 + 56),
        v32);
      std::vector<std::wstring>::_Tidy(&v41);
      v5 += 2;
    }
    while ( v5 != v6 );
    v6 = v38;
    v5 = v37;
  }
  if ( v5 )
  {
    if ( v5 != v6 )
    {
      do
      {
        v7 = (std::_Ref_count_base *)v5[1];
        if ( v7 )
          std::_Ref_count_base::_Decref(v7);
        v5 += 2;
      }
      while ( v5 != v6 );
      v5 = v37;
    }
    std::_Deallocate<16>(v5, (v39 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  v8 = (std::_Ref_count_base *)a2[1];
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
}
