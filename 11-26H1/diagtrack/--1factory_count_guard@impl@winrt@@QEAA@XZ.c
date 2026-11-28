/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x18018FC60
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest_winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory_::call__winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest_::_1_::_lambda_39___&__::_1_::dtor$3 @ 0x180365653 (_winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--Web--Core--WebTokenR.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Package_winrt::Windows::Internal::StateRepository::IPackageStatics_::call__winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName_::_2_::_lambda_1__&__::_1_::dtor$3 @ 0x180365677 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--Package_winrt--Wind.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$57 @ 0x18036C37E (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$57.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$26 @ 0x18036C758 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$26.c)
 *     _winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName_::_1_::dtor$1 @ 0x18036C76A (_winrt--Windows--Internal--StateRepository--Package--GetByUserAndPackageFullName_--_1_--dtor$1.c)
 *     __Microsoft::Diagnostics::DeviceTicket::GetTicket_::_3_::_lambda_1_::operator()_::_1_::dtor$3 @ 0x18036C7CD (__Microsoft--Diagnostics--DeviceTicket--GetTicket_--_3_--_lambda_1_--operator()_--_1_--dtor$3.c)
 *     __Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_2_::_lambda_1_::operator()_::_1_::dtor$2 @ 0x18036C7DF (__Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_2_--_lambda_1_--oper.c)
 *     __Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_2_::_lambda_1_::operator()_::_1_::dtor$2 @ 0x1803755A2 (__Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_2_--_lambda_1_--.c)
 *     _winrt::impl::call_factory_cast_winrt::Windows::Management::Deployment::PackageManager_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)_winrt::Windows::Management::Deployment::PackageManager_winrt::Windows::Foundation::IActivationFactory__winrt::Windows::Management::Deployment::PackageManager::PackageManager_::_1_::_lambda_69_____::_1_::dtor$0 @ 0x1803755B4 (_winrt--impl--call_factory_cast_winrt--Windows--Management--Deployment--PackageManager_(__cdecl_.c)
 *     _winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine_::_1_::dtor$1 @ 0x180377EBD (_winrt--Windows--Internal--Feedback--CourtesyEngine--CourtesyEngine_--_1_--dtor$1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call_bool_(__cdecl_)(winrt::Windows::System::Profile::IEducationSettingsStatics_const_&)__::_1_::dtor$2 @ 0x18037D7C0 (_winrt--impl--factory_cache_entry_winrt--Windows--System--Profile--EducationSettings_winrt--Wind.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__winrt::Windows::System::Internal::UserManager::GetHandleForUser_::_2_::_lambda_1__&__::_1_::dtor$2 @ 0x18037E03D (_winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winrt--Windows--.c)
 *     _winrt::Windows::Internal::Flighting::ClientAttributes::ClientAttributes_::_1_::dtor$1 @ 0x18037E497 (_winrt--Windows--Internal--Flighting--ClientAttributes--ClientAttributes_--_1_--dtor$1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Management::Deployment::PackageManager_winrt::Windows::Foundation::IActivationFactory_::call_winrt::Windows::Management::Deployment::PackageManager_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)__::_1_::dtor$3 @ 0x18037ECBF (_winrt--impl--factory_cache_entry_winrt--Windows--Management--Deployment--PackageMa_ea_18037ECBF.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
