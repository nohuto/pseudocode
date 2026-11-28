/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180154AA0
 * Callers:
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_1_::dtor$1 @ 0x180352FD1 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$2 @ 0x180353034 (_Microsoft--Diagnostics--XTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$3 @ 0x180353046 (_Microsoft--Diagnostics--XTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$1 @ 0x180353A4C (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$0 @ 0x18035B3AD (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$1 @ 0x18035B3BF (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId_::_1_::dtor$4 @ 0x18035F1D8 (_Microsoft--Diagnostics--AppIdMetadata--GetModernAppExpId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateSevilleCustomRequestField_::_1_::dtor$0 @ 0x1803661F8 (_Microsoft--Diagnostics--AsimovUploadWorkItem--TryToUpdateSevilleCustomRequestField_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$6 @ 0x18036CF39 (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::dtor$10 @ 0x18036DC99 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersFallback_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(
        void **a1)
{
  __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ(a1);
}
