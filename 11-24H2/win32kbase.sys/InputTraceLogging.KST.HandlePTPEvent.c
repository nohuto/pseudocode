/*
 * XREFs of ?HandlePTPEvent@KST@InputTraceLogging@@SAXXZ
 * Callers:
 *     _lambda_f1dbf5b859cb21575d425ff426ee0110_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 */

void InputTraceLogging::KST::HandlePTPEvent(void)
{
  if ( (unsigned int)dword_1402ACF00 > 4 && (qword_1402ACF10 & 2) != 0 && (qword_1402ACF18 & 2) == qword_1402ACF18 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1402ACF00,
      byte_14028DDE2);
  }
}
