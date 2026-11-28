/*
 * XREFs of ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180044E68
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802DAA90 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800B9098 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800B9098.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  _DWORD v23[3]; // [rsp+24h] [rbp-35h] BYREF
  __int128 v24; // [rsp+30h] [rbp-29h] BYREF
  __m128i si128; // [rsp+40h] [rbp-19h]
  __int128 v26; // [rsp+50h] [rbp-9h] BYREF
  __m128i v27; // [rsp+60h] [rbp+7h]
  __int128 v28; // [rsp+70h] [rbp+17h] BYREF
  __m128i v29; // [rsp+80h] [rbp+27h]

  v2 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 120LL))(this);
  v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2 + 16);
  v5 = *(_QWORD *)(v4 + 16);
  v24 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v24, L"Agg_PeriodMinutes.", 18LL);
  v26 = v24;
  v27 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v24) = 0;
  std::wstring::append(&v26, v3, v5);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v24) )
    std::wstring::_Deallocate_for_capacity(v7, v24, 7LL);
  v23[0] = 0;
  Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v6,
    v8,
    v9);
  *(_QWORD *)&v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v26);
  *((_QWORD *)&v24 + 1) = v27.m128i_i64[0];
  if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(v10, &v24, v23) )
    *(_DWORD *)(*((_QWORD *)this + 104) + 16LL) = 60000 * v23[0];
  v11 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 120LL))(this);
  v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v11 + 16);
  v14 = *(_QWORD *)(v13 + 16);
  v28 = 0LL;
  v29 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v28, L"Agg_MaxEvents.", 14LL);
  v24 = v28;
  si128 = v29;
  v29 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v28) = 0;
  std::wstring::append(&v24, v12, v14);
  std::wstring::operator=(&v26, &v24);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v24) )
    std::wstring::_Deallocate_for_capacity(v15, v24, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v24) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v28) )
    std::wstring::_Deallocate_for_capacity(v17, v28, 7LL);
  Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v16,
    v18,
    v19);
  *(_QWORD *)&v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v26);
  *((_QWORD *)&v24 + 1) = v27.m128i_i64[0];
  Microsoft::Diagnostics::SettingsManager::GetSetting(v21, &v24, v20);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v26) )
    std::wstring::_Deallocate_for_capacity(v22, v26, v27.m128i_i64[1]);
}
