/*
 * XREFs of ?Create@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUApplication@StateRepository@Internal@Windows@3@@Z @ 0x18001C33C
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18001A438 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1_::operator() @ 0x18001C1E4 (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_3_--_lambda_1_--operator().c)
 *     ??R_lambda_1_@?1??Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@3456@@Z@QEBA@AEBUIApplicationResourceResolverStatics@3456@@Z @ 0x1801801C0 (--R_lambda_1_@-1--Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@.c)
 *     ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z @ 0x1801801E8 (-Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DBE4C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // eax
  int v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *a1;
  v11 = 0LL;
  v9 = 0;
  v5 = *v3;
  v6 = *a3;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 48))(v3, v6, &v11);
  winrt::check_hresult(&v12, v7, &v9);
  *a2 = v11;
  return a2;
}
