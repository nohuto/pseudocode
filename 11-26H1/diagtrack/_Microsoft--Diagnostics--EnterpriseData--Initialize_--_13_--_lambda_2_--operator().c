/*
 * XREFs of _Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator() @ 0x180271400
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2__void___cdecl(unsigned_char_const_&)_::operator() @ 0x180271640 (wistd--__function--__func__Microsoft--Diagnostics--EnterpriseData--Initialize_--_13_--_lambda_2_.c)
 * Callees:
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180025B64 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180120C20 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x18019E55C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1801F7140 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271BC4 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271CF4 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator()(
        Microsoft::Diagnostics::EnterpriseData **a1,
        _BYTE *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char IsTestHookEnabled; // al
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  struct Microsoft::Diagnostics::SettingsManager *v12; // rax
  __int64 v13; // rcx
  __int64 *i; // rbx
  __int64 *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __m128i v20; // [rsp+30h] [rbp-39h] BYREF
  __int128 v21; // [rsp+40h] [rbp-29h] BYREF
  __int128 v22; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+60h] [rbp-9h]
  __int64 v24[11]; // [rsp+68h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v26; // [rsp+D8h] [rbp+6Fh] BYREF
  int v27; // [rsp+E0h] [rbp+77h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000000LL) )
  {
    LOBYTE(v26) = *a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_18040D561,
      v5,
      v6,
      (__int64)&v26);
  }
  v27 = 0;
  v20 = *(__m128i *)&off_1803AAB78;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v20, (__int64)&v27);
  if ( *a2 || IsTestHookEnabled && v27 == 2 )
  {
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(*a1);
    Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(*a1);
    return Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v26, 1);
  }
  else
  {
    if ( std::_Atomic_storage<bool,1>::load((__int64)*a1 + 1024) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v8,
                          v9,
                          v10);
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, *a1);
      *((_BYTE *)*a1 + 1024) = 0;
    }
    v12 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v8,
            v9,
            v10);
    v20 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    v21 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
      (__int64)v12,
      &v21,
      (__int128 *)v20.m128i_i8,
      0,
      0xCu);
    if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 0x20000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v13,
        byte_18040D506);
    v22 = 0LL;
    v23 = 0LL;
    v24[0] = (__int64)off_1803A30A8;
    v24[1] = (__int64)&v22;
    v24[7] = (__int64)v24;
    v21 = *(_OWORD *)&off_1803AAB58;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey((__int64)&v21, v24);
    v15 = (__int64 *)*((_QWORD *)&v22 + 1);
    for ( i = (__int64 *)v22; i != v15; i += 4 )
    {
      v16 = (__int64)i;
      if ( (unsigned __int64)i[3] > 7 )
        v16 = *i;
      v20.m128i_i64[0] = v16;
      v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length(v16);
      v21 = *(_OWORD *)&off_1803AAB58;
      v18 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v17, &v21, &v20);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8C,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)v18);
    }
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(*a1);
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v26, 1);
    return (int *)std::vector<std::wstring>::_Tidy(&v22);
  }
}
