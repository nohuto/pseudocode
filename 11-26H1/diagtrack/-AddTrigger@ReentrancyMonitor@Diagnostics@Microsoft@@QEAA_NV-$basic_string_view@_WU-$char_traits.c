/*
 * XREFs of ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015949C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005E5C8 (-IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV-$basic_string_vi.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801597F0 (-AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180159B28 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Hash@V-$_Uset_traits@V-$ba.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?find@?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18032A82C (-find@-$_Hash@V-$_Uset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
char __fastcall Microsoft::Diagnostics::ReentrancyMonitor::AddTrigger(struct _Mtx_internal_imp_t *a1, const void **a2)
{
  bool v4; // bl
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  int v13; // eax
  __m128i v14; // [rsp+40h] [rbp-508h] BYREF
  _Mtx_t v15; // [rsp+50h] [rbp-4F8h]
  char v16; // [rsp+58h] [rbp-4F0h]
  __m128i v17; // [rsp+60h] [rbp-4E8h] BYREF
  _BYTE v18[928]; // [rsp+80h] [rbp-4C8h] BYREF
  _BYTE v19[120]; // [rsp+420h] [rbp-128h] BYREF
  _BYTE v20[80]; // [rsp+498h] [rbp-B0h] BYREF
  __m128i v21[3]; // [rsp+4E8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  v15 = a1;
  std::_Mutex_base::lock(a1);
  v16 = 1;
  memset(&v17, 0, 32);
  std::wstring::_Construct<1,wchar_t *>(&v17, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  v4 = *(_QWORD *)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::find(
                    (char *)a1 + 416,
                    &v14,
                    &v17) != *((_QWORD *)a1 + 53);
  std::wstring::_Tidy_deallocate((__int64)&v17);
  if ( v4 )
  {
    _Mtx_unlock(a1);
    return 1;
  }
  else
  {
    v17 = *(__m128i *)a2;
    Microsoft::Diagnostics::ReentrancyMonitor::AddEventToSlidingWindow(a1);
    v17 = *(__m128i *)a2;
    if ( Microsoft::Diagnostics::ReentrancyMonitor::IsEventOverReentrantThreshold((__int64)a1, &v17) )
    {
      v14.m128i_i64[0] = (__int64)L"ReentrancyMonitor_EventOverThreshold_0";
      v14.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ReentrancyMonitor_EventOverThreshold_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v18,
        (__int64)&v14,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v14.m128i_i64[0] = (__int64)L"EventName";
      v14.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventName");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v18,
        (__int128 *)v21[0].m128i_i8,
        &v14,
        (__int128 *)a2);
      v14.m128i_i32[0] = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)a1 + 104);
      v17.m128i_i64[0] = (__int64)L"EventRateThreshold";
      v17.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventRateThreshold");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v18, v21, &v17, &v14);
      v14.m128i_i32[0] = 0;
      v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
             0);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x39,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
          (const char *)(unsigned int)v6);
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring_view &>(
        (char *)a1 + 416,
        &v17,
        a2);
      if ( *((_BYTE *)a1 + 328) )
      {
        v17 = *(__m128i *)&off_1803B1950;
        v14 = *(__m128i *)&off_1803B1970;
        v11 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v7, &v14, &v17);
        v12 = retaddr;
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x47,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
            (const char *)(unsigned int)v11);
        v17 = *(__m128i *)&off_1803B1950;
        v14 = *(__m128i *)&off_1803B1960;
        v13 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v12, &v14, &v17);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
            (const char *)(unsigned int)v13);
        *((_BYTE *)a1 + 328) = 0;
      }
      std::wstring::_Tidy_deallocate((__int64)v20);
      Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v19);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v18, v8, v9, v10);
      _Mtx_unlock(a1);
      return 1;
    }
    else
    {
      _Mtx_unlock(a1);
      return 0;
    }
  }
}
