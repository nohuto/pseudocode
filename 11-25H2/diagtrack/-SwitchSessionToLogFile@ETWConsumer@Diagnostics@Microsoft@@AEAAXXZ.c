/*
 * XREFs of ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BDFD8
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator() @ 0x1802BC224 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_3_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1802BE500 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802DBE2C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1802DC03C (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x180352CB0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  wil *v9; // rcx
  Microsoft::Diagnostics::EtwSession *v10; // rdi
  char v11; // bl
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // [rsp+30h] [rbp-10C8h] BYREF
  const wchar_t *v15; // [rsp+38h] [rbp-10C0h] BYREF
  const wchar_t *v16; // [rsp+40h] [rbp-10B8h] BYREF
  char v17; // [rsp+48h] [rbp-10B0h]
  Microsoft::Diagnostics::ETWConsumer *v18; // [rsp+50h] [rbp-10A8h]
  struct _EVENT_TRACE_PROPERTIES v19; // [rsp+60h] [rbp-1098h] BYREF

  v18 = this;
  if ( *((_BYTE *)this + 72) )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v15 = (const wchar_t *)"SwitchSessionToLogFile";
      v16 = (const wchar_t *)"!m_consumeSevilleEvents";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)this,
        (__int64)&unk_1803F54A0,
        a3,
        a4,
        &v16,
        &v15);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v5,
                          v6,
                          v7);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( *((_QWORD *)this + 69) )
  {
    v16 = (const wchar_t *)this;
    v17 = 1;
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v14, 0);
    if ( (v14 & 1) != 0 )
    {
      memset_0(&v19, 0, 0x1078uLL);
      v19.Wnode.BufferSize = 4216;
      v19.Wnode.Flags = 0x20000;
      v19.LoggerNameOffset = 120;
      v19.LogFileNameOffset = 2168;
      try
      {
        Microsoft::Diagnostics::ETWConsumer::UpdateTracePropertiesForFileBacked((struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v19);
        v10 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520);
        Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
          (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520),
          &v19);
        v11 = 0;
        v17 = 0;
      }
      catch ( ... )
      {
        wil::ResultFromCaughtException(v9);
        if ( (unsigned int)dword_1804643B0 > 3 && tlgKeywordOn((__int64)&dword_1804643B0, 144LL) )
        {
          LODWORD(v15) = v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804643B0,
            byte_180408F67,
            v12,
            v13,
            (__int64)&v15);
        }
        v10 = (Microsoft::Diagnostics::ETWConsumer *)((char *)v18 + 520);
        v11 = v17;
      }
      if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 144LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1804643B0,
          byte_180408FA9);
      if ( v11 )
        Microsoft::Diagnostics::EtwSession::Stop(v10);
    }
    else
    {
      if ( (unsigned int)dword_1804643B0 > 3 && tlgKeywordOn((__int64)&dword_1804643B0, 144LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1804643B0,
          byte_180409068);
      Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
    }
  }
  else if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 144LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804643B0,
        byte_180409024);
  }
}
