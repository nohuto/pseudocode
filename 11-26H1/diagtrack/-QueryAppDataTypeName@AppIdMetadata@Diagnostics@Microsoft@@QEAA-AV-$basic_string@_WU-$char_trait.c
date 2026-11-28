/*
 * XREFs of ?QueryAppDataTypeName@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VAppType@23@@Z @ 0x18016B0D0
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1801D5B30 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryAppDataTypeName(
        const wchar_t *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  const wchar_t *v5; // rcx
  unsigned __int64 v6; // rax
  const void *v7; // rcx
  __int64 v9; // rdx
  Microsoft::Diagnostics::LifetimeManager *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v14; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v15; // [rsp+68h] [rbp+20h] BYREF

  v14 = a1;
  if ( (__int16)a3 == 1 )
  {
    v5 = L"Desktop";
LABEL_3:
    *(_OWORD *)a2 = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
    v6 = std::_WChar_traits<wchar_t>::length((__int64)v5);
    std::wstring::_Construct<1,wchar_t *>(a2, v7, v6);
    return a2;
  }
  if ( (__int16)a3 == 2 )
  {
    v5 = L"Modern";
    goto LABEL_3;
  }
  if ( (unsigned int)dword_1804793B8 > 2 )
  {
    v14 = (const wchar_t *)"QueryAppDataTypeName";
    v15 = (const wchar_t *)"false";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (unsigned int)((__int16)a3 - 1),
      byte_180411D2E,
      a3,
      a4,
      &v15,
      &v14);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v10, v9, v11, v12);
    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
  }
  std::wstring::wstring((__int64)a2, (__int64)L"Unknown");
  return a2;
}
