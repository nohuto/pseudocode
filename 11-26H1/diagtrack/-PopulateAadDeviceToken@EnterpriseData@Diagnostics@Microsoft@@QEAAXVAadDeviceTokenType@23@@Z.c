/*
 * XREFs of ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x18013A460
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180117D60 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F40FC (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800581B8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180078F74 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180078F74.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x1800C96D4 (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A900 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@.c)
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x18013AA80 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019F5F0 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801A41F8 (-AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x1801B3680 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(_QWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // rbx
  char result; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::SettingsManager *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  wchar_t **v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  wchar_t **v20; // rax
  bool IsTestHookEnabled; // al
  const wchar_t *v22; // r8
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  __int64 v25; // rdx
  int AadDeviceToken; // ebx
  __int64 v27; // r8
  const char *v28; // r9
  WCHAR *StringRawBuffer; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  Microsoft::Diagnostics::SyntheticAggregationManager *v34; // rax
  _DWORD *v35; // rax
  int v36; // eax
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v38; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v39; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *v40[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v41; // [rsp+88h] [rbp-80h]
  wchar_t *v42[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v43; // [rsp+A8h] [rbp-60h]
  _QWORD Src[5]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v45[1128]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v46[56]; // [rsp+540h] [rbp+438h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+590h] [rbp+488h]

  v2 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl);
  result = qword_180488482 - 3;
  if ( (unsigned __int16)(qword_180488482 - 3) > 1u
    && (std::_Atomic_storage<bool,1>::load((__int64)(a1 + 108))
     || (result = Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy()) != 0) )
  {
    std::wstring::wstring(Src);
    v38 = *(__m128i *)&off_1803940F8;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v38, (__int64)Src) )
    {
      string = (HSTRING)(a1 + 79);
      std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 79));
      std::wstring::operator=(a1 + 89, Src);
      std::wstring::operator=(a1 + 93, Src);
      _Mtx_unlock((_Mtx_t)(a1 + 79));
    }
    else
    {
      std::wstring::wstring(v42);
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v5,
                          v6,
                          v7);
      v38 = *(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenClientIdSettingName;
      if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v38, v42) )
      {
        std::wstring::assign(
          (char *)v42,
          Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenClientId,
          _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenClientId, 8).m128i_u64[0]);
        if ( (unsigned int)dword_1804793B8 > 4 )
        {
          if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000000LL) )
          {
            v17 = v42;
            if ( v43 > 7 )
              v17 = (wchar_t **)v42[0];
            string = (HSTRING)v17;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (__int64)&dword_1804793B8,
              byte_18040D2E7,
              v15,
              v16,
              (const wchar_t **)&string);
          }
        }
      }
      std::wstring::wstring(v40);
      v12 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v9,
              v10,
              v11);
      v13 = v2;
      v14 = 2 * v2;
      v38 = *(__m128i *)&(&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenResourceIdSettingName)[v14];
      if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v12, &v38, v40) )
      {
        std::wstring::assign(
          (char *)v40,
          (&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenResourceId)[v14],
          _mm_srli_si128(
            *(__m128i *)&(&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenResourceId)[v14],
            8).m128i_u64[0]);
        if ( (unsigned int)dword_1804793B8 > 4 )
        {
          if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000000LL) )
          {
            v20 = v40;
            if ( v41 > 7 )
              v20 = (wchar_t **)v40[0];
            string = (HSTRING)v20;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (__int64)&dword_1804793B8,
              byte_18040D28A,
              v18,
              v19,
              (const wchar_t **)&string);
          }
        }
      }
      if ( v42[2] && v40[2] )
      {
        string = 0LL;
        v38 = *(__m128i *)&off_1803AAA88;
        IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v38.m128i_i8);
        v22 = Microsoft::Diagnostics::EnterpriseData::k_aadProdAuthority;
        if ( IsTestHookEnabled )
          v22 = Microsoft::Diagnostics::EnterpriseData::k_aadPpeAuthority;
        v23 = (const wchar_t *)v40;
        if ( v41 > 7 )
          v23 = v40[0];
        v24 = (const wchar_t *)v42;
        if ( v43 > 7 )
          v24 = v42[0];
        AadDeviceToken = GetAadDeviceToken(v24, v23, v22, &string);
        LODWORD(v39) = AadDeviceToken;
        if ( AadDeviceToken < 0 )
        {
          SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                          v25,
                                          v27,
                                          v28);
          if ( Microsoft::Diagnostics::SyntheticAggregationManager::IsSyntheticAggregationEnabled(SyntheticAggregationManager) )
          {
            v34 = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v31,
                    v32,
                    v33);
            Microsoft::Diagnostics::SyntheticAggregationManager::AddFailedToGetAadDeviceTokenToBuffer(
              v34,
              AadDeviceToken);
          }
          else
          {
            v38.m128i_i64[0] = (__int64)L"FailedToGetAadDeviceToken_0";
            v38.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"FailedToGetAadDeviceToken_0");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v45,
              (__int64)&v38,
              0x1000000LL,
              0x200000000000LL,
              0,
              0,
              0);
            v38.m128i_i64[0] = (__int64)L"ErrorCode";
            v38.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ErrorCode");
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v45, (__int64)v46, &v38, (char *)&v39);
            v38 = 0LL;
            v35 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    &v39,
                    (__int64)&v38);
            v36 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v45,
                    *v35);
            if ( v36 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1CA,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
                (const char *)(unsigned int)v36);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v45);
          }
        }
        else
        {
          v39 = a1 + 79;
          std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 79));
          StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
          std::wstring::assign((char *)&a1[4 * v13 + 89], StringRawBuffer);
          WindowsDeleteString(string);
          _Mtx_unlock((_Mtx_t)(a1 + 79));
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v40);
      std::wstring::_Tidy_deallocate((__int64)v42);
    }
    return std::wstring::_Tidy_deallocate((__int64)Src);
  }
  return result;
}
