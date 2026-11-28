/*
 * XREFs of ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D86D4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800D00BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D01F4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800D8B40 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800D8B70 (--$_Find@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Hash@V-$_Uset_trai.c)
 *     ?IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D8C48 (-IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV-$basic_string_vi.c)
 *     ?AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D8D38 (-AddEventToSlidingWindow@ReentrancyMonitor@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138120 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18017DB9C (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Hash@V-$_Uset_traits@V-$ba.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAAA8 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
char __fastcall Microsoft::Diagnostics::ReentrancyMonitor::AddTrigger(char *a1, const void **a2)
{
  const unsigned __int8 *v4; // rax
  unsigned __int64 appended; // rax
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  int v17; // eax
  __m128i v18; // [rsp+40h] [rbp-548h] BYREF
  __m128i Src; // [rsp+50h] [rbp-538h] BYREF
  int v20[4]; // [rsp+60h] [rbp-528h] BYREF
  __int64 v21[3]; // [rsp+70h] [rbp-518h] BYREF
  char v22; // [rsp+88h] [rbp-500h]
  int v23[4]; // [rsp+90h] [rbp-4F8h] BYREF
  __int128 v24; // [rsp+A0h] [rbp-4E8h]
  int v25[4]; // [rsp+B0h] [rbp-4D8h] BYREF
  signed __int64 v26[114]; // [rsp+C0h] [rbp-4C8h] BYREF
  _BYTE v27[120]; // [rsp+450h] [rbp-138h] BYREF
  _BYTE v28[80]; // [rsp+4C8h] [rbp-C0h] BYREF
  int v29[4]; // [rsp+518h] [rbp-70h] BYREF
  int v30; // [rsp+530h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+0h]

  v21[2] = (__int64)a1;
  std::_Mutex_base::lock((std::_Mutex_base *)a1);
  v22 = 1;
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)v23, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  v4 = (const unsigned __int8 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
  appended = std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, v4, 2 * v24);
  v6 = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find<std::wstring>(
         a1 + 320,
         v23,
         appended);
  v7 = *((_QWORD *)a1 + 41);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v23) )
    std::wstring::_Deallocate_for_capacity(v8, *(_QWORD *)v23, *((_QWORD *)&v24 + 1));
  if ( v6 == v7 )
  {
    v18 = *(__m128i *)a2;
    Microsoft::Diagnostics::ReentrancyMonitor::AddEventToSlidingWindow((Microsoft::Diagnostics::ReentrancyMonitor *)a1);
    v18 = *(__m128i *)a2;
    if ( (unsigned __int8)Microsoft::Diagnostics::ReentrancyMonitor::IsEventOverReentrantThreshold(a1, &v18) )
    {
      Src.m128i_i64[0] = (__int64)L"ReentrancyMonitor_EventOverThreshold_0";
      Src.m128i_i64[1] = 38LL;
      v18 = Src;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v25,
        (__int128 *)v18.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      Src.m128i_i64[0] = (__int64)L"EventName";
      Src.m128i_i64[1] = 9LL;
      v18 = Src;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v25,
        (__int64)v29,
        &v18,
        (__int128 *)a2);
      Src.m128i_i32[0] = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(a1 + 56));
      v18.m128i_i64[0] = (__int64)L"EventRateThreshold";
      v18.m128i_i64[1] = 18LL;
      v21[0] = (__int64)L"EventRateThreshold";
      v21[1] = 18LL;
      *(_OWORD *)v20 = *(_OWORD *)v29;
      JsonBuilder::AddValue(v26, v23, 0, (__int64)v20, (char **)v21, 0xF6u, 4u, Src.m128i_i8);
      Src.m128i_i64[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
      if ( Src.m128i_i64[0] && v30 )
      {
        *(__m128i *)v20 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v25,
          v23,
          (__int64)v29,
          (__m128i *)v20,
          &Src);
      }
      Src.m128i_i32[0] = 0;
      v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v25);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x39,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
          (const char *)(unsigned int)v10);
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring_view &>(
        a1 + 320,
        v23,
        a2);
      if ( a1[232] )
      {
        *(_OWORD *)v20 = *(_OWORD *)&off_1803A1650;
        v18 = *(__m128i *)&off_1803A1670;
        v15 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v11, &v18, v20);
        v16 = retaddr;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x47,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
            (const char *)(unsigned int)v15);
        *(_OWORD *)v20 = *(_OWORD *)&off_1803A1650;
        v18 = *(__m128i *)&off_1803A1660;
        v17 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v16, &v18, v20);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\reentrancymonitor.cpp",
            (const char *)(unsigned int)v17);
        a1[232] = 0;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
      Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v27);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v25, v12, v13, v14);
      _Mtx_unlock((_Mtx_t)a1);
      return 1;
    }
    else
    {
      _Mtx_unlock((_Mtx_t)a1);
      return 0;
    }
  }
  else
  {
    _Mtx_unlock((_Mtx_t)a1);
    return 1;
  }
}
