/*
 * XREFs of ??1hstring@winrt@@QEAA@XZ @ 0x18014E4B0
 * Callers:
 *     _std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_4__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call_::_1_::dtor$2 @ 0x180354F9E (_std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_8_--_lamb.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$8 @ 0x180355198 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$14 @ 0x1803551F2 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$17 @ 0x180355216 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity_::_1_::dtor$3 @ 0x18035529D (_Microsoft--Diagnostics--WebAccountUserIdentity--GetIdentity_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$3 @ 0x18035CAC3 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$3 @ 0x180362495 (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$8 @ 0x1803695EB (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$8.c)
 *     _winrt::impl::consume_Windows_Foundation_Collections_IMapView_winrt::Windows::Foundation::Collections::IMapView_winrt::hstring_winrt::hstring__winrt::hstring_winrt::hstring_::Lookup_::_1_::dtor$0 @ 0x18036FE58 (_winrt--impl--consume_Windows_Foundation_Collections_IMapView_winrt--Windows--Foundation--Collec.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$4 @ 0x18036FF1E (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$4.c)
 *     _winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::hstring_winrt::hstring__winrt::hstring_winrt::hstring_::Value_::_1_::dtor$0 @ 0x1803738BB (_winrt--impl--consume_Windows_Foundation_Collections_IKeyValuePair_winrt--Windows--Foundation--C.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::dtor$3 @ 0x18037E1B1 (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::hstring::~hstring(void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
