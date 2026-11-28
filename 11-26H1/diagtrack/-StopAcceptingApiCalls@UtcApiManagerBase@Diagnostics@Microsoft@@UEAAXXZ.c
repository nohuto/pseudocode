/*
 * XREFs of ?StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x180276850
 * Callers:
 *     ?StopAcceptingApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180298580 (-StopAcceptingApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180195D54 (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@@QEAA_NXZ @ 0x18025A738 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@.c)
 *     ?StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z @ 0x180308534 (-StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManagerBase::StopAcceptingApiCalls(
        Microsoft::Diagnostics::UtcApiManagerBase *this)
{
  void **v1; // rdi
  void **i; // rbx
  char IsEnabled; // al
  Microsoft::Diagnostics::ApiServer *v4; // rcx
  void *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const char *v9; // rax
  unsigned __int8 *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v15; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v16; // [rsp+48h] [rbp+10h] BYREF

  v1 = (void **)*((_QWORD *)this + 4);
  for ( i = (void **)*((_QWORD *)this + 3); i != v1; ++i )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcC4146>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcC4146>::GetImpl'::`2'::impl);
    v5 = *i;
    if ( IsEnabled )
    {
      if ( Microsoft::Diagnostics::ApiServer::StopAcceptingApiCallsForEndpoint(v4, v5) < 0 )
      {
        if ( (unsigned int)dword_1804793B8 > 2 )
        {
          v9 = "SUCCEEDED(StopAcceptingApiCallsForEndpoint(interfaceSpecifier))";
          v10 = (unsigned __int8 *)&unk_18040DE92;
          goto LABEL_9;
        }
        goto LABEL_10;
      }
    }
    else if ( !Microsoft::Diagnostics::ApiServer::StopAcceptingApiCallsForEndpoint(v4, v5) )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v9 = "StopAcceptingApiCallsForEndpoint(interfaceSpecifier)";
        v10 = (unsigned __int8 *)&unk_18040DECD;
LABEL_9:
        v16 = (const wchar_t *)v9;
        v15 = (const wchar_t *)"StopAcceptingApiCalls";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v6,
          v10,
          v7,
          v8,
          &v16,
          &v15);
      }
LABEL_10:
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v11,
                            v12,
                            v13);
        Microsoft::Diagnostics::TelemetryAssert::AssertEx(TelemetryAssert, -1);
      }
    }
  }
}
