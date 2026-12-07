/*
 * XREFs of ?HijackHidData@RawInput@InputTraceLogging@@SAXPEAX@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::RawInput::HijackHidData(void *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1403BFC60 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403BFC60, 0x40000LL) )
    {
      v3 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_1403BFC60,
        byte_14038A274,
        v1,
        v2,
        (__int64)&v3);
    }
  }
}
