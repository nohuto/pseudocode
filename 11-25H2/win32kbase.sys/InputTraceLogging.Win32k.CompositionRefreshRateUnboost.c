/*
 * XREFs of ?CompositionRefreshRateUnboost@Win32k@InputTraceLogging@@SAXXZ
 * Callers:
 *     _lambda_c816b0a8aa1c5c628adcc94c90280257_::operator()
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 */

void InputTraceLogging::Win32k::CompositionRefreshRateUnboost(void)
{
  if ( (unsigned int)dword_1402ADF38 > 4
    && (qword_1402ADF48 & 0x200) != 0
    && (qword_1402ADF50 & 0x200) == qword_1402ADF50 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1402ADF38,
      byte_14028FFFD);
  }
}
