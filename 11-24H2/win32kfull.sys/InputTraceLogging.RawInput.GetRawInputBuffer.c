/*
 * XREFs of ?GetRawInputBuffer@RawInput@InputTraceLogging@@SAXIH@Z
 * Callers:
 *     NtUserGetRawInputBuffer
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 */

void __fastcall InputTraceLogging::RawInput::GetRawInputBuffer(int a1, int a2, __int64 a3)
{
  int v3; // [rsp+50h] [rbp+18h] BYREF
  int v4; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1403BEC60 > 4
    && (qword_1403BEC70 & 0x40000) != 0
    && (qword_1403BEC78 & 0x40000) == qword_1403BEC78 )
  {
    v3 = a2;
    v4 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BEC60,
      byte_140389D2C,
      a3,
      0x40000LL,
      (__int64)&v4,
      (__int64)&v3);
  }
}
