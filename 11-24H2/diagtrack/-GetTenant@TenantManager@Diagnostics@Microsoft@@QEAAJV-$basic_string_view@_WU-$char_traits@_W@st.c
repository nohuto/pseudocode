/*
 * XREFs of ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003E75C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008C538 (-GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@V-$basic_string_view@.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1800BAB20 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5D5C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800C6DF0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800C7164 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800C7750 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBCBC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x180114BC0 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferTyp.c)
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18011A164 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x180135D9C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016BA50 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801ED81C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F785C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UpdateDailyUploadQuota_::_2_::_lambda_1_::operator() @ 0x18023B68C (_Microsoft--Diagnostics--UtcApiManager--UpdateDailyUploadQuota_--_2_--_lambda_1_--operator().c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x180274840 (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwar.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E4EF4 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1803176D8 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::catch$18 @ 0x180354C96 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--catch$18.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Reallocate_for@V_lambda_1_@?1??assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@QEB_W_K@Z@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??assign@01@QEAAAEAV01@QEB_W0@Z@PEB_W@Z @ 0x18008CAEC (--$_Reallocate_for@V_lambda_1_@-1--assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::GetTenant(__int64 a1, __m128i *a2, _QWORD *a3)
{
  unsigned __int64 v6; // rax
  __m128i v7; // xmm1
  unsigned __int64 v8; // rdx
  void **v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rbx
  _QWORD *v12; // rbx
  _QWORD *v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // r14
  _QWORD *v16; // rdx
  char *v17; // rcx
  char *v18; // r8
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rax
  signed __int64 v21; // rcx
  unsigned __int16 v22; // di
  unsigned __int64 v23; // rdi
  void **v24; // rsi
  char *v25; // rdx
  _QWORD *v26; // r9
  unsigned __int64 v27; // r10
  void **v28; // r11
  unsigned __int64 v29; // rax
  signed __int64 v30; // rsi
  unsigned __int16 v31; // cx
  __int64 v32; // rcx
  __int64 v33; // r11
  __int64 v35; // rcx
  __int64 v36; // r11
  _WORD *v37; // rbx
  void *v38[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v39; // [rsp+50h] [rbp-48h]
  __int64 v40; // [rsp+58h] [rbp-40h]

  *a3 = 0LL;
  *(_OWORD *)v38 = 0LL;
  v39 = 0LL;
  v6 = 7LL;
  v40 = 7LL;
  LOWORD(v38[0]) = 0;
  if ( _mm_srli_si128(*a2, 8).m128i_u64[0] >= 6 )
  {
    if ( !(unsigned int)_o__wcsnicmp(a2->m128i_i64[0], L"P-ARIA", 6LL) )
    {
      v37 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v38);
      v39 = 6LL;
      memmove_0(v37, L"P-ARIA", 0xCuLL);
      v37[6] = 0;
      goto LABEL_8;
    }
    v6 = v40;
  }
  v7 = *a2;
  v8 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v8 > v6 )
  {
    ____Reallocate_for_V_lambda_1___1__assign___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(
      v38,
      v8,
      a3,
      v7.m128i_i64[0]);
  }
  else
  {
    v9 = v38;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v38) )
      v9 = (void **)v38[0];
    v39 = v10;
    v11 = 2 * v10;
    memmove_0(v9, (const void *)v7.m128i_i64[0], 2 * v10);
    *(_WORD *)((char *)v9 + v11) = 0;
  }
LABEL_8:
  v12 = *(_QWORD **)a1;
  v13 = *(_QWORD **)a1;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 25LL) )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v38);
    do
    {
      v15 = *(_QWORD *)(v14 + 48);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v14 + 32) )
        v17 = *(char **)v17;
      v20 = v19;
      if ( v19 >= v15 )
        v20 = v15;
      v21 = v17 - v18;
      while ( 1 )
      {
        if ( !v20 )
        {
          if ( v15 >= v19 )
            goto LABEL_19;
          goto LABEL_21;
        }
        v22 = *(_WORD *)&v18[v21];
        if ( v22 != *(_WORD *)v18 )
          break;
        --v20;
        v18 += 2;
      }
      if ( (v22 < *(_WORD *)v18 ? -1 : 1) >= 0 )
      {
LABEL_19:
        v13 = v16;
        v14 = *v16;
        continue;
      }
LABEL_21:
      v14 = v16[2];
    }
    while ( !*(_BYTE *)(v14 + 25) );
  }
  if ( *((_BYTE *)v13 + 25) )
  {
LABEL_38:
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v38) )
      std::wstring::_Deallocate_for_capacity(v35, v36, v40);
    return 2147943568LL;
  }
  else
  {
    v23 = v13[6];
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v13 + 4);
    v24 = v38;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v38) )
      v24 = v28;
    v29 = v23;
    if ( v23 >= v27 )
      v29 = v27;
    v30 = (char *)v24 - v25;
    while ( v29 )
    {
      v31 = *(_WORD *)&v25[v30];
      if ( v31 != *(_WORD *)v25 )
      {
        if ( (v31 < *(_WORD *)v25 ? -1 : 1) < 0 )
          goto LABEL_38;
        goto LABEL_33;
      }
      --v29;
      v25 += 2;
    }
    if ( v27 < v23 )
      goto LABEL_38;
LABEL_33:
    if ( v26 == v12 )
      goto LABEL_38;
    *a3 = v26[8];
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v38) )
      std::wstring::_Deallocate_for_capacity(v32, v33, v40);
    return 0LL;
  }
}
