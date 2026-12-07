/*
 * XREFs of ?SuppressAllActiveContacts@RIM@InputTraceLogging@@SAXPEBURIMDEV@@K@Z
 * Callers:
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?SuppressionReasonToString@InputTraceLogging@@CAPEBDK@Z
 */

void __fastcall InputTraceLogging::RIM::SuppressAllActiveContacts(const struct RIMDEV *a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  const char *v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1402ACF00 > 4
    && (qword_1402ACF10 & 0x100) != 0
    && (qword_1402ACF18 & 0x100) == qword_1402ACF18 )
  {
    v4 = InputTraceLogging::SuppressionReasonToString(a2);
    v5 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1402ACF00,
      byte_140287A64,
      v3,
      v2,
      (__int64)&v5,
      (void **)&v4);
  }
}
