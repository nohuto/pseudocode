/*
 * XREFs of _Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::GetIpAddresses_::_2_::_lambda_1_::operator() @ 0x1802DF1B4
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::GetIpAddresses_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::GetIpAddresses_::_2_::_lambda_1___ @ 0x1802DF154 (wil--details--lambda_call__Microsoft--Diagnostics--IpAddressPrivacyGuardPattern--GetIpAddresses_.c)
 *     ?GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802DF26C (-GetIpAddresses@IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::GetIpAddresses_::_2_::_lambda_1_::operator()(
        __int64 a1)
{
  _TP_TIMER *v1; // rcx
  __int64 v2; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_TP_TIMER **)(*(_QWORD *)a1 + 48LL);
  if ( v1 )
  {
    pftDueTime = (_FILETIME)-18000000000LL;
    SetThreadpoolTimer(v1, &pftDueTime, 0, 0x493E0u);
  }
  if ( (unsigned int)dword_180466348 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 144LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v2,
        byte_18040F5DD);
  }
}
