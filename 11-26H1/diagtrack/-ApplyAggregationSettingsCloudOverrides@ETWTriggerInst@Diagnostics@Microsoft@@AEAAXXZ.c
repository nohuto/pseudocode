/*
 * XREFs of ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180057078
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  _QWORD *v2; // rax
  __int128 *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int128 *p_Src; // rcx
  _QWORD *v9; // rax
  __int128 *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  struct Microsoft::Diagnostics::SettingsManager *v14; // rax
  __int64 v15; // r8
  __int128 *v16; // rcx
  _DWORD v17[3]; // [rsp+2Ch] [rbp-35h] BYREF
  __int128 *v18; // [rsp+38h] [rbp-29h] BYREF
  __int64 v19; // [rsp+40h] [rbp-21h]
  __int128 Src; // [rsp+48h] [rbp-19h] BYREF
  __int64 v21; // [rsp+58h] [rbp-9h]
  unsigned __int64 v22; // [rsp+60h] [rbp-1h]
  __int128 v23; // [rsp+68h] [rbp+7h] BYREF
  __int128 v24; // [rsp+78h] [rbp+17h]
  _OWORD v25[2]; // [rsp+88h] [rbp+27h] BYREF

  v2 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 120LL))(this);
  v3 = (__int128 *)(v2 + 2);
  if ( v2[5] > 7uLL )
    v3 = (__int128 *)v2[2];
  v4 = v2[4];
  v23 = 0LL;
  v24 = 0LL;
  v5 = std::_WChar_traits<wchar_t>::length(L"Agg_PeriodMinutes.");
  std::wstring::_Construct<1,wchar_t *>(&v23, v6, v5);
  v18 = v3;
  v19 = v4;
  Src = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  std::wstring::_Take_contents(&Src, &v23);
  std::wstring::append<std::wstring_view,0>(&Src);
  std::wstring::_Tidy_deallocate(&v23);
  v17[0] = 0;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  p_Src = &Src;
  if ( v22 > 7 )
    p_Src = (__int128 *)Src;
  v18 = p_Src;
  v19 = v21;
  if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(SettingsManager, &v18, v17) )
    *(_DWORD *)(*((_QWORD *)this + 104) + 16LL) = 60000 * v17[0];
  v9 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 120LL))(this);
  v10 = (__int128 *)(v9 + 2);
  if ( v9[5] > 7uLL )
    v10 = (__int128 *)v9[2];
  v11 = v9[4];
  memset(v25, 0, sizeof(v25));
  v12 = std::_WChar_traits<wchar_t>::length(L"Agg_MaxEvents.");
  std::wstring::_Construct<1,wchar_t *>(v25, v13, v12);
  v18 = v10;
  v19 = v11;
  v23 = 0LL;
  v24 = 0LL;
  std::wstring::_Take_contents(&v23, v25);
  std::wstring::append<std::wstring_view,0>(&v23);
  std::wstring::_Tidy_deallocate(&Src);
  std::wstring::_Take_contents(&Src, &v23);
  std::wstring::_Tidy_deallocate(&v23);
  std::wstring::_Tidy_deallocate(v25);
  v14 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v15 = *((_QWORD *)this + 104) + 20LL;
  v16 = &Src;
  if ( v22 > 7 )
    v16 = (__int128 *)Src;
  v18 = v16;
  v19 = v21;
  Microsoft::Diagnostics::SettingsManager::GetSetting(v14, &v18, v15);
  std::wstring::_Tidy_deallocate(&Src);
}
