/*
 * XREFs of ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177808
 * Callers:
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801762F4 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802BD2F4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x1802DB83C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1802DC03C (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180178B8C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EtwSession::DoControlTrace(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::TelemetryAssert *v17; // rax
  __int64 v18; // rcx
  _QWORD v20[5]; // [rsp+30h] [rbp-28h] BYREF
  const wchar_t *v21; // [rsp+60h] [rbp+8h] BYREF
  const wchar_t *v22; // [rsp+78h] [rbp+20h] BYREF

  v4 = a3;
  if ( !*((_QWORD *)this + 4) )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v21 = (const wchar_t *)"DoControlTrace";
      v22 = (const wchar_t *)"IsAttached()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        (__int64)&unk_1803F54A0,
        a3,
        a4,
        &v22,
        &v21);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v7,
                          v8,
                          v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( !*(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this) )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v21 = (const wchar_t *)"DoControlTrace";
      v22 = (const wchar_t *)"GetSessionName()[0] != 0";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        (__int64)&unk_1803F54A0,
        v12,
        v13,
        &v22,
        &v21);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v17 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v14,
              v15,
              v16);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v17);
    }
  }
  v20[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this);
  v20[1] = *((_QWORD *)this + 2);
  return Microsoft::Diagnostics::EtwSession::DoControlTrace(v18, v20, a2, v4);
}
