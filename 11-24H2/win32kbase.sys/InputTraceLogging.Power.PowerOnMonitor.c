/*
 * XREFs of ?PowerOnMonitor@Power@InputTraceLogging@@SAXW4POWER_MONITOR_REQUEST_REASON@@W4_POWERON_LOC@@@Z
 * Callers:
 *     PowerOnMonitor
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z
 *     ?MonitorRequestReasonToString@InputTraceLogging@@CAPEBDW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?PowerOnLocToString@InputTraceLogging@@CAPEBDW4_POWERON_LOC@@@Z
 */

void __fastcall InputTraceLogging::Power::PowerOnMonitor(__int64 a1, int a2)
{
  int v2; // r9d
  __int64 v3; // r8
  __int64 v4; // r9
  const char *v5; // [rsp+50h] [rbp+18h] BYREF
  const char *v6; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1402ACF00 > 4 && (qword_1402ACF10 & 2) != 0 && (qword_1402ACF18 & 2) == qword_1402ACF18 )
  {
    v5 = InputTraceLogging::PowerOnLocToString(a2);
    v6 = InputTraceLogging::MonitorRequestReasonToString(v2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (__int64)&dword_1402ACF00,
      byte_140284E8C,
      v3,
      v4,
      (void **)&v6,
      (void **)&v5);
  }
}
