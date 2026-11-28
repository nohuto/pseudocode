/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18000C77C
 * Callers:
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x18000C914 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004641C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FF674 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 * Callees:
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x18000C80C (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18009E1A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1803B5A60 (_alloca_probe.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        wil::TraceLoggingProvider *this,
        char *a2,
        char *a3)
{
  _DWORD *v3; // rax
  int v5; // r9d
  _DWORD *v6; // rcx
  char *v7; // [rsp+20h] [rbp-1038h]
  _BYTE *v8; // [rsp+30h] [rbp-1028h] BYREF
  _BYTE v9[4096]; // [rsp+40h] [rbp-1018h] BYREF

  v3 = (_DWORD *)*((_QWORD *)this + 1);
  if ( v3 && *v3 > 5u )
  {
    wil::details::PrintLoggingMessage((wil::details *)v9, (unsigned __int16 *)a2, (unsigned __int64)a2, a3, v7);
    v6 = (_DWORD *)*((_QWORD *)this + 1);
    if ( *v6 > 5u )
    {
      v8 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (_DWORD)v6,
        (unsigned int)&unk_18046863B,
        0,
        v5,
        (__int64)&v8);
    }
  }
}
