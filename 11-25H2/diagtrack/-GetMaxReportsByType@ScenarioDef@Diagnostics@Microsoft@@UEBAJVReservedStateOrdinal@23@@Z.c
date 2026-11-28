/*
 * XREFs of ?GetMaxReportsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJVReservedStateOrdinal@23@@Z @ 0x180111020
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMaxReportsByType(
        unsigned int *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  Microsoft::Diagnostics::LifetimeManager *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v10; // [rsp+50h] [rbp+18h] BYREF
  const wchar_t *v11; // [rsp+58h] [rbp+20h] BYREF

  switch ( a2 )
  {
    case 0xFBu:
      return a1[118];
    case 0xFCu:
      return a1[119];
    case 0xFDu:
      return a1[117];
  }
  if ( (unsigned int)dword_1804643B0 > 2 )
  {
    v10 = (const wchar_t *)"GetMaxReportsByType";
    v11 = (const wchar_t *)"false";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (__int64)a1,
      (__int64)&unk_1803F54A0,
      (unsigned int)a2 - 252,
      a4,
      &v11,
      &v10);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v6, v5, v7, v8);
    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
  }
  return 0LL;
}
