/*
 * XREFs of ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180211C70
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180021F58 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800C7F5C (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8648 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800CF638 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18012A404 (McGenEventWrite_EventWriteTransfer.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801E38CC (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z @ 0x180211A00 (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214F1C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(_BYTE *a1, unsigned int a2, char a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  unsigned int *v7; // rax
  int v8; // eax
  char v9; // r8
  __int64 v10; // r9
  int v11; // esi
  char v12; // r15
  char v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  int DwordAsBool; // eax
  char v18; // al
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  char v22; // r8
  __int64 v23; // r9
  unsigned int *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v30; // rdx
  char v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  char v34[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v35; // [rsp+58h] [rbp-B0h] BYREF
  bool v36[4]; // [rsp+68h] [rbp-A0h] BYREF
  char v37[12]; // [rsp+6Ch] [rbp-9Ch] BYREF
  _BYTE v38[1128]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v39[3]; // [rsp+4E0h] [rbp+3D8h] BYREF
  _BYTE v40[176]; // [rsp+518h] [rbp+410h] BYREF
  _BYTE v41[1080]; // [rsp+5C8h] [rbp+4C0h] BYREF
  __int128 v42; // [rsp+A00h] [rbp+8F8h]
  _OWORD v43[3]; // [rsp+A30h] [rbp+928h] BYREF
  __m128i v44; // [rsp+A68h] [rbp+960h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+AB0h] [rbp+9A8h]

  v34[0] = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  v35.m128i_i64[0] = (__int64)v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  v35.m128i_i64[1] = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v38,
    (__int128 *)v35.m128i_i8,
    16779264LL,
    0x800000000000LL,
    0,
    0,
    1);
  v35.m128i_i64[0] = (__int64)L"TransitionFromEverythingOff";
  v35.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = *a1 & 1;
  v35.m128i_i64[0] = (__int64)L"CanCollectAnyTelemetry";
  v35.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 2) != 0;
  v35.m128i_i64[0] = (__int64)L"CanCollectHeartbeats";
  v35.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 4) != 0;
  v35.m128i_i64[0] = (__int64)L"CanCollectCoreTelemetry";
  v35.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 8) != 0;
  v35.m128i_i64[0] = (__int64)L"CanCollectOsTelemetry";
  v35.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 0x10) != 0;
  v35.m128i_i64[0] = (__int64)L"CanReportScenarios";
  v35.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 0x20) != 0;
  v35.m128i_i64[0] = (__int64)L"CanAddMsaToMsTelemetry";
  v35.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 0x80) != 0;
  v35.m128i_i64[0] = (__int64)L"CanPerformDiagnosticEscalations";
  v35.m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = BYTE1(*(_DWORD *)a1) & 1;
  v35.m128i_i64[0] = (__int64)L"CanUseAuthenticatedProxy";
  v35.m128i_i64[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 0x200) != 0;
  v35.m128i_i64[0] = (__int64)L"CanReportUifEscalations";
  v35.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 0x400) != 0;
  v35.m128i_i64[0] = (__int64)L"CanCollectWindowsAnalyticsEvents";
  v35.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 0x800) != 0;
  v35.m128i_i64[0] = (__int64)L"CanPerformSiufEscalations";
  v35.m128i_i64[1] = 25LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  *(_DWORD *)v37 = a2;
  v35.m128i_i64[0] = (__int64)L"PreviousPermissions";
  v35.m128i_i64[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v38, v39, &v35, v37);
  v34[0] = (*(_DWORD *)a1 & 0x2000) != 0;
  v35.m128i_i64[0] = (__int64)L"CanCollectClearUserIds";
  v35.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 0x4000) != 0;
  v35.m128i_i64[0] = (__int64)L"CanIncludeDeviceNameInDiagnosticData";
  v35.m128i_i64[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 0x1000) == 0;
  v35.m128i_i64[0] = (__int64)L"IsProcessorMode";
  v35.m128i_i64[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v34[0] = (*(_DWORD *)a1 & 0x8000) != 0;
  v35.m128i_i64[0] = (__int64)L"IsProcessorModeUndetermined";
  v35.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v38, v39, &v35, v34);
  v35 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v37,
         (unsigned __int64)&v35);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v38,
         *v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x189,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v8);
  v11 = *(_DWORD *)a1 & 0x1000;
  v12 = v11 == 0;
  v34[0] = v11 == 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
    1u,
    v9,
    v10);
  if ( (*(_DWORD *)a1 & 0x8000) != 0 )
  {
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v15,
        byte_1803FCA94);
    v16 = a2 & 0x1000;
  }
  else
  {
    if ( (a2 & 0x1000) != 0 && !v11 )
      goto LABEL_19;
    v16 = a2 & 0x1000;
    if ( (a2 & 0x8000) != 0 && !v11 )
    {
      v36[0] = 1;
      v35 = *(__m128i *)&off_18039C050;
      v44 = *(__m128i *)&off_18039C040;
      DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                      -2147483646LL,
                      (__int128 *)v44.m128i_i8,
                      (__int128 *)v35.m128i_i8,
                      v36);
      if ( DwordAsBool < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A2,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)DwordAsBool);
      v16 = a2 & 0x1000;
      if ( v36[0] )
      {
LABEL_19:
        Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent();
        v16 = a2 & 0x1000;
      }
    }
  }
  if ( (v16 != 0) != ((*(_DWORD *)a1 & 0x1000) != 0)
    || (v18 = 0, (((unsigned __int8)(a2 >> 15) ^ (unsigned __int8)(*(_DWORD *)a1 >> 15)) & 1) != 0) )
  {
    v18 = 1;
  }
  if ( a2 && v18 )
  {
    *(_DWORD *)v37 = 0;
    v44 = off_18039C060;
    v35 = *(__m128i *)&off_18039C040;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
      (unsigned int)v40,
      (unsigned int)v37,
      (unsigned int)&v35,
      (unsigned int)&v44,
      0);
    if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v40) != 1 )
    {
      v35.m128i_i64[0] = (__int64)L"DPSWTransitionEvent_0";
      v35.m128i_i64[1] = 21LL;
      v44 = v35;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v41,
        (__int128 *)v44.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v42 = s_microsoftPartnerGroupId;
      v41[289] = 1;
      v41[290] = ((unsigned __int16)(qword_180475172 - 3) <= 1u) + 1;
      v35.m128i_i64[0] = (__int64)L"IsTransitioningToProcessorMode";
      v35.m128i_i64[1] = 30LL;
      v44 = v35;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v41, v43, &v44, v34);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
        1u,
        v22,
        v23);
      v36[0] = (*(_DWORD *)a1 & 0x8000) == 0;
      v35.m128i_i64[0] = (__int64)L"IsProcessorModeStateFullyKnown";
      v35.m128i_i64[1] = 30LL;
      v44 = v35;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v41, v43, &v44, (char *)v36);
      v44 = 0LL;
      v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v37,
              (unsigned __int64)&v44);
      v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v41,
              *v24);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1CE,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v25);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
      v12 = v34[0];
    }
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v40,
      v19,
      v20,
      v21);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
    1u,
    v13,
    v14);
  if ( v12 )
  {
    EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v26,
                       v27,
                       v28);
    if ( !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(EnterpriseData, v30, v31, v32)
      && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_UniversalTelemetryClient_Context,
        &Service_ProcessorMode_InvalidConfiguration,
        v33,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v44);
    }
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
}
