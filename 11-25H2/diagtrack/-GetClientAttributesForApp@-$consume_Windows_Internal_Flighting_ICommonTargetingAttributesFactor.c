/*
 * XREFs of ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180228530
 * Callers:
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1_::operator() @ 0x18001C1E4 (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_3_--_lambda_1_--operator().c)
 *     ??$call@AEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@QEAA@AEBUhstring@param@7@0@Z@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_32__@?0???0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x18001C6AC (--$call@AEAV_lambda_32__@-0---0OnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Win.c)
 *     ??R_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@5@0@Z@QEBA@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1800C5848 (--R_lambda_24__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5D3C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ??$call@AEAV_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@6@0@Z@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x1800C6BA0 (--$call@AEAV_lambda_24__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstri.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DB2BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
        __int64 **a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 *v4; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  signed int v9; // eax
  unsigned int v11; // [rsp+38h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  v4 = *a1;
  v13 = 0LL;
  v11 = 0;
  v7 = *v4;
  v8 = *a4;
  v12 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(v7 + 48))(v4, *a3, v8, &v13);
  winrt::check_hresult((signed int *)&v14, v9, &v11);
  *a2 = v13;
  return a2;
}
