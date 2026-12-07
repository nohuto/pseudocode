/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::GetSharedCurrentActiveVoice_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$4
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$8
 *     _SystemSettings::Personalization::ThemeHelper::DeleteTheme_::_1_::dtor$1
 *     _SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName_::_1_::dtor$1
 *     _SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags_::_1_::dtor$1
 *     _SystemSettings::Personalization::ThemeHelper::SetCurrentTheme_::_1_::dtor$2
 *     _SystemSettings::Personalization::ThemeHelper::TryFindThemeWithFilePath_::_1_::dtor$1
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$10
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor$1
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor$2
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$3
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$6
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$2
 *     _ThemeAppModelWrapper::IsAppxTheme_::_1_::dtor$1
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$2
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$3
 *     _wil::make_bstr_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        OLECHAR **a1)
{
  OLECHAR *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    SysFreeString(v1);
  }
}
