/*
 * XREFs of ??$get_activation_factory@UIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1800CFD28
 * Callers:
 *     ??$call@AEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@QEAA@AEBUhstring@param@7@0@Z@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x1800CFB7C (--$call@AEAV_lambda_32__@-0---0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Win.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x18019F8D4 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>(
        _QWORD *a1,
        __int64 a2)
{
  int v4; // [rsp+28h] [rbp-20h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h]
  _QWORD *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  v4 = 0;
  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v6,
    a2,
    &winrt::impl::guid_v<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>,
    &v7);
  winrt::check_hresult(&v6, (unsigned int)v6, &v4);
  *a1 = v7;
  return a1;
}
