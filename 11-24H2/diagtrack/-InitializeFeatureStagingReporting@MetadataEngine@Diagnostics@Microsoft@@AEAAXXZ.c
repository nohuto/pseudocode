/*
 * XREFs of ?InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802214E0
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180220BBC (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x18014458C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIFeatureConfigurationsLogger@FeatureConfiguration@Flighting@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFeatureConfigurationsLogger@FeatureConfiguration@Flighting@Internal@1@@Z @ 0x180220110 (--$ActivateInstance@UIFeatureConfigurationsLogger@FeatureConfiguration@Flighting@Internal@Window.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MxUsageReporting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180221C9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MxUsageReporting@@@details@wil@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeFeatureStagingReporting(
        Microsoft::Diagnostics::MetadataEngine *this,
        __int64 a2)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MxUsageReporting>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Servicing_MxUsageReporting>::GetImpl'::`2'::impl,
    a2);
  v9 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Flighting.FeatureConfiguration.FeatureConfigurationsManager",
    0x4Du,
    0x4Cu);
  v2 = Windows::Foundation::ActivateInstance<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsLogger>(
         v11,
         &v9);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x107,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
      (const char *)(unsigned int)v2);
  if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 18LL) )
  {
    v8 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      byte_1803FD820,
      v5,
      v6,
      (__int64)&v8);
  }
  if ( v9 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x111,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
        (const char *)(unsigned int)v7);
  }
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v9);
}
