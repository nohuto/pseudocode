/*
 * XREFs of ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800CEAC0
 * Callers:
 *     ?Default@OnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@SA@XZ @ 0x1800CC9C4 (-Default@OnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@SA@XZ.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CCEAC (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1800CD9A0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800CE4CC (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x1800CEC94 (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800CF22C (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F12CC (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1??Default@OnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@SA@XZ@SA@AEBUIOnlineIdSystemAuthenticatorStatics@45678@@Z @ 0x18024E760 (-_lambda_invoker_cdecl_@_lambda_1_@-1--Default@OnlineIdSystemAuthenticator@OnlineId@Authenticati.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180250FA0 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x1802513A0 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 *     ?IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18027CD3C (-IsGeopositionUS@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180354430 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x180356144 (-WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AE.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_10__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803565E0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803565E0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_11__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180356640 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180356640.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_12__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803566A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803566A0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_13__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803566F0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803566F0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_14__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180356750 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180356750.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_15__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803567A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803567A0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_18__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180356890 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180356890.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_19__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1803568F0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_1803568F0.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 *v2; // rcx
  __int64 v4; // rax
  unsigned int v5; // eax
  int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *a1;
  v9 = 0LL;
  v7 = 0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 48))(v2, &v9);
  winrt::check_hresult(&v10, v5, &v7);
  *a2 = v9;
  return a2;
}
