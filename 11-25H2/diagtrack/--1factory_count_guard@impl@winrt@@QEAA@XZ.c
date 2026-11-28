/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x18014A600
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$26 @ 0x180353B48 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$51 @ 0x180353B5A (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$51.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$57 @ 0x180353B6C (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$57.c)
 *     _Microsoft::Diagnostics::RegionMetadata::IsGeopositionUS_::_1_::dtor$12 @ 0x180353D38 (_Microsoft--Diagnostics--RegionMetadata--IsGeopositionUS_--_1_--dtor$12.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Management::Deployment::PackageManager_winrt::Windows::Foundation::IActivationFactory_::call_winrt::Windows::Management::Deployment::PackageManager_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)__::_1_::dtor$3 @ 0x180353D5C (_winrt--impl--factory_cache_entry_winrt--Windows--Management--Deployment--PackageManager_winrt--.c)
 *     __Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1_::operator()_::_1_::dtor$2 @ 0x180353D6E (__Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_2_--_lambda_1_--oper.c)
 *     _winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName_::_1_::dtor$1 @ 0x18035F3B5 (_winrt--Windows--Internal--StateRepository--Package--GetByUserAndPackageFullName_--_1_--dtor$1.c)
 *     __Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_3_::_lambda_1_::operator()_::_1_::dtor$2 @ 0x18035F3C7 (__Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_3_--_lambda_1_--operato.c)
 *     _winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::GetDefaultSignInAccountAsync_::_1_::dtor$1 @ 0x18036005D (_winrt--Windows--Internal--Security--Authentication--Web--TokenBrokerInternal--GetDefaultSignInA.c)
 *     _winrt::impl::call_factory_cast_winrt::Windows::Management::Deployment::PackageManager_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)_winrt::Windows::Management::Deployment::PackageManager_winrt::Windows::Foundation::IActivationFactory__winrt::Windows::Management::Deployment::PackageManager::PackageManager_::_1_::_lambda_69_____::_1_::dtor$0 @ 0x1803614EF (_winrt--impl--call_factory_cast_winrt--Windows--Management--Deployment--PackageManager_(__cdecl_.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__winrt::Windows::System::Internal::UserManager::GetHandleForUser_::_2_::_lambda_1__&__::_1_::dtor$2 @ 0x180365317 (_winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winrt--Windows--.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest_winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory_::call__winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest_::_1_::_lambda_39___&__::_1_::dtor$3 @ 0x180365943 (_winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Core--WebTokenR.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator_winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics_::call__winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator::ForceEvaluatePolicyState_::_2_::_lambda_1__&__::_1_::dtor$2 @ 0x180366756 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--System--Profile--RegionPolicyEvaluat.c)
 *     _winrt::Windows::System::Internal::UserManager::GetHandleForUser_::_1_::dtor$0 @ 0x180367D8F (_winrt--Windows--System--Internal--UserManager--GetHandleForUser_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$7 @ 0x18036B1E0 (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$23 @ 0x18036E7A6 (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$12 @ 0x180371C20 (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
