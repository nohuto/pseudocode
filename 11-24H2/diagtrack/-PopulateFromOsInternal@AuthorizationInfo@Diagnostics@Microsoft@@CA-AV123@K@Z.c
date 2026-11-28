/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800C8ABC
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800C8E44 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18002211C (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C7B34 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800C7F5C (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8648 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     _Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal_::_5_::_lambda_1_::operator() @ 0x1800C8D94 (_Microsoft--Diagnostics--AuthorizationInfo--PopulateFromOsInternal_--_5_--_lambda_1_--operator().c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801855BC (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x18018F144 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
const struct Microsoft::Diagnostics::AuthorizationInfo *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1,
        char a2,
        char a3,
        const char *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::EnterpriseData *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  Microsoft::Diagnostics::EnterpriseData *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  Microsoft::Diagnostics::EnterpriseData *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  int IsRestrictivePolicySet; // edi
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  char IsProcessorMode; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v41[5]; // [rsp+30h] [rbp-30h] BYREF
  char v42; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v44; // [rsp+90h] [rbp+30h] BYREF
  char v45; // [rsp+A0h] [rbp+40h] BYREF
  bool IsProcessorSettingsRecieved; // [rsp+A8h] [rbp+48h] BYREF

  *(_DWORD *)a1 = 1;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475060, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x43,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
    1u,
    a3,
    (__int64)a4);
  v44 = *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v6,
                     v7,
                     v8)
        + 664);
  v45 = *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v9,
                     v10,
                     v11)
        + 672);
  EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v12,
                     v13,
                     v14);
  IsProcessorSettingsRecieved = Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(EnterpriseData);
  v19 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v16,
          v17,
          v18);
  IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(v19, v20);
  v41[0] = &v44;
  v41[1] = &v45;
  v41[2] = &IsProcessorSettingsRecieved;
  v41[3] = &IsProcessorMode;
  v41[4] = a1;
  v42 = 1;
  if ( !v45 || !v44 )
  {
LABEL_7:
    *(_DWORD *)a1 |= 0x1000u;
    goto LABEL_8;
  }
  v24 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v21,
          v22,
          v23);
  if ( Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(v24) )
  {
    v28 = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v25,
            v26,
            v27);
    if ( Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(v28, v29) )
      goto LABEL_8;
    goto LABEL_7;
  }
  *(_DWORD *)a1 |= 0x8000u;
LABEL_8:
  v42 = 0;
  Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal_::_5_::_lambda_1_::operator()(v41);
  if ( (a2 & 1) != 0 )
  {
    *(_DWORD *)a1 |= 0x206u;
  }
  else if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v30,
      byte_1803FCE11);
  }
  if ( (a2 & 4) != 0 )
  {
    v31 = *(_DWORD *)a1 | 0x2400;
    *(_DWORD *)a1 = v31;
    if ( (v31 & 0x1000) != 0 )
    {
      *(_DWORD *)a1 = v31 | 0x20;
    }
    else if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x4000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v32,
        byte_1803FCDD0);
    }
    IsRestrictivePolicySet = TelIsRestrictivePolicySet(L"LimitDiagnosticLogCollection");
    v34 = TelIsRestrictivePolicySet(L"LimitDumpCollection");
    if ( IsRestrictivePolicySet && v34 )
    {
      if ( !(unsigned int)TelIsRestrictivePolicySet(L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
        *(_DWORD *)a1 |= 8u;
      if ( Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
        *(_DWORD *)a1 |= 0x800u;
    }
    else
    {
      v35 = *(_DWORD *)a1 | 0x808;
      *(_DWORD *)a1 = v35;
      if ( !IsRestrictivePolicySet )
        *(_DWORD *)a1 = v35 | 0x90;
    }
  }
  else if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v36,
      byte_1803FCD9D);
  }
  if ( (unsigned int)TelIsRestrictivePolicySet(L"DisableEnterpriseAuthProxy") )
  {
    if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v37,
        byte_1803FCD67);
  }
  else
  {
    *(_DWORD *)a1 |= 0x100u;
  }
  if ( (unsigned int)TelIsRestrictivePolicySet(L"AllowDeviceNameInDiagnosticData") )
  {
    *(_DWORD *)a1 |= 0x4000u;
  }
  else if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x4000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v38,
      byte_1803FCD25);
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(a1);
  return a1;
}
