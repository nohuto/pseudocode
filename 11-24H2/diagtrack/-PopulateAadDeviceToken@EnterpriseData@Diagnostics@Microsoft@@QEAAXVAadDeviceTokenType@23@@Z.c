/*
 * XREFs of ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1800C7F9C
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B8718 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180227C60 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180021390 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8648 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x1800C8944 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA2A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180103884 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x1801503DC (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x1801651C8 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 *     ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180166E14 (-AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180205194 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@UCaseInsensitiveLessTha_ea_180205194.c)
 */

// Hidden C++ exception states: #wind=8
char __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(char *a1, __int64 a2)
{
  __int64 v2; // rbx
  char result; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rcx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rdi
  struct _Mtx_internal_imp_t *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::SettingsManager *v14; // rdi
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // r9d
  int v20; // r8d
  int v21; // r9d
  const wchar_t *v22; // rax
  const wchar_t *v23; // rdx
  const wchar_t *v24; // r8
  int AadDeviceToken; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v27; // r8
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *v29; // rax
  int v30; // eax
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v34[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v35; // [rsp+88h] [rbp-80h] BYREF
  __m128i v36; // [rsp+98h] [rbp-70h]
  __m128i v37; // [rsp+A8h] [rbp-60h]
  __int128 v38; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  __int128 v41; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v42; // [rsp+E8h] [rbp-20h]
  __int64 v43; // [rsp+F0h] [rbp-18h]
  __int128 v44; // [rsp+F8h] [rbp-10h] BYREF
  __m128i si128; // [rsp+108h] [rbp+0h]
  _BYTE v46[1128]; // [rsp+118h] [rbp+10h] BYREF
  _OWORD v47[3]; // [rsp+580h] [rbp+478h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F0h] [rbp+4E8h]

  v2 = (unsigned __int8)a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
    a2);
  result = qword_180475172 - 3;
  if ( (unsigned __int16)(qword_180475172 - 3) > 1u
    && (a1[672] || (result = Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy()) != 0) )
  {
    v44 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v44) = 0;
    *(_OWORD *)&v34[1] = *(_OWORD *)&off_180384A48;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v34[1], (__int64)&v44) )
    {
      string = (HSTRING)(a1 + 536);
      std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 536));
      std::wstring::operator=(a1 + 568, (char *)&v44);
      std::wstring::operator=(a1 + 600, (char *)&v44);
      _Mtx_unlock((_Mtx_t)(a1 + 536));
    }
    else
    {
      v41 = 0LL;
      v42 = 0LL;
      v43 = 7LL;
      LOWORD(v41) = 0;
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v5,
                          v6,
                          v7);
      *(_OWORD *)&v34[1] = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenClientIdSettingName;
      v10 = (struct Microsoft::Diagnostics::SettingsManager *)((char *)SettingsManager + 104);
      *(_QWORD *)&v35 = (char *)SettingsManager + 104;
      std::_Mutex_base::lock((struct Microsoft::Diagnostics::SettingsManager *)((char *)SettingsManager + 104));
      BYTE8(v35) = 1;
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<std::wstring_view,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,0>(
        (char *)SettingsManager + 24,
        &string,
        &v34[1]);
      if ( string == *((HSTRING *)SettingsManager + 3) )
      {
        _Mtx_unlock(v10);
        std::wstring::assign(
          (char *)&v41,
          (__int64)Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenClientId,
          0x24uLL);
        if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x2000000LL) )
        {
          string = (HSTRING)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v41);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (unsigned int)&dword_180466348,
            (unsigned int)&unk_1803FDEFA,
            v18,
            v19,
            (__int64)&string);
        }
      }
      else
      {
        std::wstring::operator=((char *)&v41, (char *)string + 64);
        _Mtx_unlock(v10);
      }
      v38 = 0LL;
      v39 = 0LL;
      v40 = 7LL;
      LOWORD(v38) = 0;
      v14 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v11,
              v12,
              v13);
      v15 = v2;
      v35 = *(_OWORD *)&(&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenResourceIdSettingName)[2 * v2];
      v32.m128i_i64[0] = (__int64)v14 + 104;
      std::_Mutex_base::lock((struct Microsoft::Diagnostics::SettingsManager *)((char *)v14 + 104));
      v32.m128i_i8[8] = 1;
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<std::wstring_view,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,0>(
        (char *)v14 + 24,
        &v33,
        &v35);
      if ( v33 == *((_QWORD *)v14 + 3) )
      {
        _Mtx_unlock((struct Microsoft::Diagnostics::SettingsManager *)((char *)v14 + 104));
        std::wstring::assign(
          (char *)&v38,
          (__int64)(&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenResourceId)[2 * v2],
          _mm_srli_si128(
            *(__m128i *)&(&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenResourceId)[2 * v2],
            8).m128i_u64[0]);
        if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x2000000LL) )
        {
          string = (HSTRING)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v38);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (unsigned int)&dword_180466348,
            (unsigned int)&unk_1803FDE9D,
            v20,
            v21,
            (__int64)&string);
        }
      }
      else
      {
        std::wstring::operator=((char *)&v38, (char *)(v33 + 64));
        _Mtx_unlock((struct Microsoft::Diagnostics::SettingsManager *)((char *)v14 + 104));
      }
      if ( v42 && v39 )
      {
        string = 0LL;
        v32 = *(__m128i *)&off_18039C4D0;
        Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v32.m128i_i8);
        std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v38);
        v22 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v41);
        AadDeviceToken = GetAadDeviceToken(v22, v23, v24, &string);
        LODWORD(v33) = AadDeviceToken;
        if ( AadDeviceToken < 0 )
        {
          SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          if ( Microsoft::Diagnostics::SyntheticAggregationManager::IsSyntheticAggregationEnabled(SyntheticAggregationManager) )
          {
            v29 = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            Microsoft::Diagnostics::SyntheticAggregationManager::AddFailedToGetAadDeviceTokenToBuffer(
              v29,
              AadDeviceToken);
          }
          else
          {
            v36.m128i_i64[0] = (__int64)L"FailedToGetAadDeviceToken_0";
            v36.m128i_i64[1] = 27LL;
            v32 = v36;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v46,
              (__int128 *)v32.m128i_i8,
              0x1000000LL,
              0x200000000000LL,
              0,
              0,
              0);
            v37.m128i_i64[0] = (__int64)L"ErrorCode";
            v37.m128i_i64[1] = 9LL;
            v32 = v37;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v46, v47, &v32, (char *)&v33);
            v32 = 0LL;
            Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v34,
              (unsigned __int64)&v32);
            v30 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v46);
            if ( v30 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1CE,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
                (const char *)(unsigned int)v30);
            Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v46);
          }
        }
        else
        {
          v34[0] = a1 + 536;
          std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 536));
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          std::wstring::assign(&a1[32 * v15 + 568], (__int64)StringRawBuffer, v27);
          WindowsDeleteString(string);
          _Mtx_unlock((_Mtx_t)(a1 + 536));
        }
      }
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v38) )
        std::wstring::_Deallocate_for_capacity(v16, v38, v40);
      v39 = 0LL;
      v40 = 7LL;
      LOWORD(v38) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v41) )
        std::wstring::_Deallocate_for_capacity(v17, v41, v43);
      v42 = 0LL;
      v43 = 7LL;
      LOWORD(v41) = 0;
    }
    result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v44);
    if ( result )
      return std::wstring::_Deallocate_for_capacity(v8, v44, si128.m128i_i64[1]);
  }
  return result;
}
