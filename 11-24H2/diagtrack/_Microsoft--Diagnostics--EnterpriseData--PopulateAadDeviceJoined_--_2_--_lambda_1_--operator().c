/*
 * XREFs of _Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined_::_2_::_lambda_1_::operator() @ 0x1802280AC
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined_::_2_::_lambda_1___ @ 0x180227EF8 (wil--details--lambda_call__Microsoft--Diagnostics--EnterpriseData--PopulateAadDeviceJoined_--_2_.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228BF0 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined_::_2_::_lambda_1_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 0x2000000LL) )
    {
      v3 = *(unsigned __int8 *)(*(_QWORD *)v2 + 672LL);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v0,
        byte_1803FDF53,
        v1,
        v2,
        (__int64)&v3);
    }
  }
}
