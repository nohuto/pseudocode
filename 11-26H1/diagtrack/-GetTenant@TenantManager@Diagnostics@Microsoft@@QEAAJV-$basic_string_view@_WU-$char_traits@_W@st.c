/*
 * XREFs of ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18001F70C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800413FC (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2730 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x180107050 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18011891C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x18011930C (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1801196C4 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1801398E0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18013B4E0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x1801ABB6C (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwar.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1801EAD00 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180243138 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UpdateDailyUploadQuota_::_2_::_lambda_1_::operator() @ 0x18027F4B4 (_Microsoft--Diagnostics--UtcApiManager--UpdateDailyUploadQuota_--_2_--_lambda_1_--operator().c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180303258 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$19 @ 0x180366597 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$19.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::GetTenant(__int64 **a1, __m128i *a2, _QWORD *a3)
{
  __m128i v6; // xmm6
  size_t v7; // xmm0_8
  unsigned __int64 v8; // rsi
  wchar_t **v9; // rdi
  __int64 *v10; // rdi
  __int64 *i; // rbx
  int v12; // eax
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rdx
  size_t v15; // r14
  size_t v16; // rsi
  size_t v17; // r8
  const wchar_t *v18; // rdx
  size_t v19; // rsi
  const wchar_t *v20; // rcx
  size_t v21; // rbx
  size_t v22; // r8
  int v23; // eax
  const char *v24; // r9
  __int64 result; // rax
  __int64 v26; // rbx
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  void *v29; // rdi
  wchar_t *S2[2]; // [rsp+40h] [rbp-68h] BYREF
  size_t N; // [rsp+50h] [rbp-58h]
  unsigned __int64 v32; // [rsp+58h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *a3 = 0LL;
  std::wstring::wstring(S2);
  try
  {
    if ( _mm_srli_si128(*a2, 8).m128i_u64[0] < 6 || (unsigned int)_o__wcsnicmp(a2->m128i_i64[0], L"P-ARIA", 6LL) )
    {
      v6 = *a2;
      v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v8 = v32;
      if ( v7 > v32 )
      {
        v26 = 0x7FFFFFFFFFFFFFFELL;
        if ( v7 > 0x7FFFFFFFFFFFFFFELL )
          std::_Xlen_string();
        if ( (v7 | 7) > 0x7FFFFFFFFFFFFFFELL || (v27 = v32 >> 1, v32 > 0x7FFFFFFFFFFFFFFELL - (v32 >> 1)) )
        {
          v28 = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v26 = v7 | 7;
          if ( (v7 | 7) < v32 + v27 )
            v26 = v32 + v27;
          v28 = v26 + 1;
          if ( (unsigned __int64)(v26 + 1) > 0x7FFFFFFFFFFFFFFFLL )
            std::_Throw_bad_array_new_length();
        }
        v29 = (void *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v28);
        N = v7;
        v32 = v26;
        memcpy_0(v29, (const void *)v6.m128i_i64[0], 2 * v7);
        *((_WORD *)v29 + v7) = 0;
        if ( v8 > 7 )
          std::_Deallocate<16>(S2[0], 2 * v8 + 2);
        S2[0] = (wchar_t *)v29;
      }
      else
      {
        v9 = S2;
        if ( v32 > 7 )
          v9 = (wchar_t **)S2[0];
        N = v7;
        memmove_0(v9, (const void *)v6.m128i_i64[0], 2 * v7);
        *((_WORD *)v9 + v7) = 0;
      }
    }
    else
    {
      std::wstring::assign(S2, L"P-ARIA");
    }
    v10 = *a1;
    for ( i = (__int64 *)(*a1)[1]; !*((_BYTE *)i + 25); i = (__int64 *)*i )
    {
      v13 = (const wchar_t *)(i + 4);
      v14 = (const wchar_t *)S2;
      if ( v32 > 7 )
        v14 = S2[0];
      v15 = i[6];
      if ( (unsigned __int64)i[7] > 7 )
        v13 = *(const wchar_t **)v13;
      v16 = N;
      v17 = N;
      if ( N >= v15 )
        v17 = i[6];
      v12 = std::_WChar_traits<wchar_t>::compare(v13, v14, v17);
      if ( v12 )
      {
        if ( v12 >= 0 )
          goto LABEL_11;
      }
      else if ( v15 >= v16 )
      {
LABEL_11:
        v10 = i;
        continue;
      }
      i += 2;
    }
    if ( *((_BYTE *)v10 + 25) )
      goto LABEL_32;
    v18 = (const wchar_t *)(v10 + 4);
    v19 = v10[6];
    if ( (unsigned __int64)v10[7] > 7 )
      v18 = *(const wchar_t **)v18;
    v20 = (const wchar_t *)S2;
    if ( v32 > 7 )
      v20 = S2[0];
    v21 = N;
    v22 = v10[6];
    if ( v19 >= N )
      v22 = N;
    v23 = std::_WChar_traits<wchar_t>::compare(v20, v18, v22);
    if ( v23 )
    {
      if ( v23 >= 0 )
        goto LABEL_31;
LABEL_32:
      std::wstring::_Tidy_deallocate((__int64)S2);
      result = 2147943568LL;
    }
    else
    {
      if ( v21 < v19 )
        goto LABEL_32;
LABEL_31:
      if ( v10 == *a1 )
        goto LABEL_32;
      *a3 = v10[8];
      std::wstring::_Tidy_deallocate((__int64)S2);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x44,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
                           v24);
  }
  return result;
}
