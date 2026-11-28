/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180139D64
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18013982C (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180025CCC (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180139CB0 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18013A420 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A900 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@.c)
 *     _Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal_::_5_::_lambda_1_::operator() @ 0x18013AB40 (_Microsoft--Diagnostics--AuthorizationInfo--PopulateFromOsInternal_--_5_--_lambda_1_--operator().c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18013ABF0 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801E7514 (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
const struct Microsoft::Diagnostics::AuthorizationInfo *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1,
        char a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  struct Microsoft::Diagnostics::EnterpriseData *v7; // rax
  Microsoft::Diagnostics::EnterpriseData *v8; // rax
  Microsoft::Diagnostics::EnterpriseData *v9; // rax
  int v10; // eax
  int IsRestrictivePolicySet; // edi
  int v12; // eax
  int v13; // eax
  __int64 v15; // rcx
  Microsoft::Diagnostics::EnterpriseData *v16; // rax
  Microsoft::Diagnostics::EnterpriseData *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool IsProcessorMode; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v22[5]; // [rsp+28h] [rbp-38h] BYREF
  char v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v25; // [rsp+90h] [rbp+30h] BYREF
  char v26; // [rsp+A0h] [rbp+40h] BYREF
  bool IsProcessorSettingsRecieved; // [rsp+A8h] [rbp+48h] BYREF

  *(_DWORD *)a1 = 1;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488370, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x43,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl);
  EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v25 = std::_Atomic_storage<bool,1>::load((__int64)EnterpriseData + 856);
  v7 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v26 = std::_Atomic_storage<bool,1>::load((__int64)v7 + 864);
  v8 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  IsProcessorSettingsRecieved = Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(v8);
  v9 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(v9);
  v22[0] = &v25;
  v22[1] = &v26;
  v22[2] = &IsProcessorSettingsRecieved;
  v22[3] = &IsProcessorMode;
  v22[4] = a1;
  v23 = 1;
  if ( !v26 || !v25 )
    goto LABEL_3;
  v16 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(v16) )
  {
    v17 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( !Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(v17) )
LABEL_3:
      *(_DWORD *)a1 |= 0x1000u;
  }
  else
  {
    *(_DWORD *)a1 |= 0x8000u;
  }
  v23 = 0;
  Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal_::_5_::_lambda_1_::operator()(v22);
  if ( (a2 & 1) != 0 )
  {
    *(_DWORD *)a1 |= 0x206u;
  }
  else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v18,
      byte_18040BF96);
  }
  if ( (a2 & 4) != 0 )
  {
    v10 = *(_DWORD *)a1 | 0x2400;
    *(_DWORD *)a1 = v10;
    if ( (v10 & 0x1000) != 0 )
    {
      *(_DWORD *)a1 = v10 | 0x20;
    }
    else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x4000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v19,
        byte_18040BF55);
    }
    IsRestrictivePolicySet = TelIsRestrictivePolicySet(L"LimitDiagnosticLogCollection");
    v12 = TelIsRestrictivePolicySet(L"LimitDumpCollection");
    if ( IsRestrictivePolicySet && v12 )
    {
      if ( !(unsigned int)TelIsRestrictivePolicySet(L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
        *(_DWORD *)a1 |= 8u;
      if ( Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
        *(_DWORD *)a1 |= 0x800u;
    }
    else
    {
      v13 = *(_DWORD *)a1 | 0x808;
      *(_DWORD *)a1 = v13;
      if ( !IsRestrictivePolicySet )
        *(_DWORD *)a1 = v13 | 0x90;
    }
  }
  else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v15,
      byte_18040BF22);
  }
  if ( (unsigned int)TelIsRestrictivePolicySet(L"DisableEnterpriseAuthProxy") )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v20,
        byte_18040BEEC);
  }
  else
  {
    *(_DWORD *)a1 |= 0x100u;
  }
  if ( (unsigned int)TelIsRestrictivePolicySet(L"AllowDeviceNameInDiagnosticData") )
  {
    *(_DWORD *)a1 |= 0x4000u;
  }
  else if ( (unsigned int)dword_1804793B8 > 4
         && (qword_1804793C8 & 0x4000) != 0
         && (qword_1804793D0 & 0x4000) == qword_1804793D0 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804793B8,
      byte_18040BEAA);
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(a1);
  return a1;
}
