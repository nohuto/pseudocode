/*
 * XREFs of ?WakeRit@Win32k@InputTraceLogging@@SAXK@Z
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?RitWakeReasonToString@InputTraceLogging@@CAPEBDK@Z
 */

void __fastcall InputTraceLogging::Win32k::WakeRit(int a1)
{
  const size_t *v1; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1403BFC60 > 4 && (qword_1403BFC70 & 2) != 0 && (qword_1403BFC78 & 2) == qword_1403BFC78 )
  {
    v1 = (const size_t *)InputTraceLogging::RitWakeReasonToString(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)&dword_1403BFC60,
      byte_140388B6B,
      0LL,
      0LL,
      &v1);
  }
}
