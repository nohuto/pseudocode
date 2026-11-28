/*
 * XREFs of _Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator() @ 0x180228394
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2__void___cdecl(unsigned_char_const_&)_::operator() @ 0x1802285D0 (wistd--__function--__func__Microsoft--Diagnostics--EnterpriseData--Initialize_--_13_--_lambda_2_.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180021FA8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180021FA8.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B3B4C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010CC3C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180136B24 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138D60 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x18017C30C (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_18017C30C.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228BF0 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180229244 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator()(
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
  __int128 i; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int128 v18; // [rsp+30h] [rbp-59h] BYREF
  __int128 v19; // [rsp+40h] [rbp-49h] BYREF
  __int128 v20; // [rsp+50h] [rbp-39h] BYREF
  __int128 v21; // [rsp+60h] [rbp-29h] BYREF
  __int64 v22; // [rsp+70h] [rbp-19h]
  __int64 v23[13]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v25; // [rsp+F8h] [rbp+6Fh] BYREF
  int v26; // [rsp+100h] [rbp+77h] BYREF

  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x2000000LL) )
  {
    LOBYTE(v25) = *a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_1803FE174,
      v5,
      v6,
      (__int64)&v25);
  }
  v26 = 0;
  v19 = *(_OWORD *)&off_18039C5E0;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v19, (__int64)&v26);
  if ( *a2 || IsTestHookEnabled && v26 == 2 )
  {
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(*a1);
    Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(*a1);
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v25, 1);
  }
  else
  {
    if ( *((_BYTE *)*a1 + 832) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v8,
                          v9,
                          v10);
      Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, *a1);
      *((_BYTE *)*a1 + 832) = 0;
    }
    v12 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v8,
            v9,
            v10);
    v20 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModeFeature;
    v18 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_processsorModePartner;
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint((HKEY)v12, &v18, &v20, 0, 12);
    if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 0x20000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v13,
        byte_1803FE119);
    v21 = 0LL;
    v22 = 0LL;
    v23[0] = (__int64)off_180394290;
    v23[1] = (__int64)&v21;
    v23[7] = (__int64)v23;
    v18 = *(_OWORD *)&off_18039C5B0;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey((__int64)&v18, v23, 0xF003Fu);
    for ( i = v21; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 32 )
    {
      v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i);
      *(_QWORD *)&v19 = v15;
      v16 = -1LL;
      do
        ++v16;
      while ( *(_WORD *)(v15 + 2 * v16) );
      *((_QWORD *)&v19 + 1) = v16;
      v18 = v19;
      v20 = *(_OWORD *)&off_18039C5B0;
      v17 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v16, &v20, (const void **)&v18);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x90,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)v17);
    }
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(*a1);
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v25, 1);
    std::vector<std::wstring>::_Tidy((char **)&v21);
  }
}
