/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 * Callers:
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ
 *     ?TraceLoggingInfo@PersonalizeSettingsTelemetry@@SAXPEBDZZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        wil::TraceLoggingProvider *this,
        char *a2,
        va_list a3)
{
  _DWORD *v3; // rax
  __int64 v5; // r9
  _DWORD *v6; // rcx
  wchar_t *v7; // [rsp+30h] [rbp-1028h] BYREF
  wchar_t v8[2048]; // [rsp+40h] [rbp-1018h] BYREF

  v3 = (_DWORD *)*((_QWORD *)this + 1);
  if ( v3 && *v3 > 5u )
  {
    wil::details::PrintLoggingMessage(v8, (unsigned __int16 *)a2, (__int64)a2, a3);
    v6 = (_DWORD *)*((_QWORD *)this + 1);
    if ( *v6 > 5u )
    {
      v7 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v6,
        byte_1803CA0CB,
        0LL,
        v5,
        (const WCHAR **)&v7);
    }
  }
}
