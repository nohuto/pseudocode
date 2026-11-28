/*
 * XREFs of _Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator() @ 0x18012DD10
 * Callers:
 *     ?GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18012DC50 (-GetTimeToExpirationFiletime@MiniSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1___ @ 0x18012DCF0 (wil--details--lambda_call__Microsoft--Diagnostics--MiniSlot--GetTimeToExpirationFiletime_--_2_--.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

int __fastcall Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_2_::_lambda_1_::operator()(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 0x40) != 0 )
  {
    v4 = qword_180466360 & 0x40;
    if ( v4 == qword_180466360 )
    {
      v6 = **a1;
      LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                      (__int64)&dword_180466348,
                      byte_18040A216,
                      a3,
                      a4,
                      (__int64)&v6);
    }
  }
  return v4;
}
