/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005B8F0
 * Callers:
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$3 @ 0x1802CEFF7 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::ThemeHelper::TryFindThemeWithFilePath_::_1_::dtor$1 @ 0x1802CF3E0 (_SystemSettings--Personalization--ThemeHelper--TryFindThemeWithFilePath_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::GetSharedCurrentActiveVoice_::_1_::dtor$0 @ 0x1802D44B4 (_SystemSettings--DataModel--CMagnifierVoicesSetting--GetSharedCurrentActiveVoice_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$2 @ 0x1802D455F (_ThemeAppModelWrapper--UninstallTheme_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$3 @ 0x1802D4571 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGetValueAsyncWo.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$10 @ 0x1802D4A03 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$10.c)
 *     _wil::make_bstr_::_1_::dtor$0 @ 0x1802D4B35 (_wil--make_bstr_--_1_--dtor$0.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor$2 @ 0x1802D5435 (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDFirewallStateEnabled_--_1_--dt.c)
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor$1 @ 0x1802D8D00 (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--IsRDFirewallStateEnab_ea_1802D8D00.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$4 @ 0x1802D8D20 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$8 @ 0x1802D8D80 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$8.c)
 *     _SystemSettings::Personalization::ThemeHelper::DeleteTheme_::_1_::dtor$1 @ 0x1802D8E3A (_SystemSettings--Personalization--ThemeHelper--DeleteTheme_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName_::_1_::dtor$1 @ 0x1802D8E4C (_SystemSettings--Personalization--ThemeHelper--GetCurrentThemeName_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags_::_1_::dtor$1 @ 0x1802D8E5E (_SystemSettings--Personalization--ThemeHelper--GetDeleteAndShareFlags_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$6 @ 0x1802D8E70 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_1802D8E70.c)
 *     _SystemSettings::Personalization::ThemeHelper::SetCurrentTheme_::_1_::dtor$2 @ 0x1802D908B (_SystemSettings--Personalization--ThemeHelper--SetCurrentTheme_--_1_--dtor$2.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$2 @ 0x1802E321A (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$2.c)
 *     _ThemeAppModelWrapper::IsAppxTheme_::_1_::dtor$1 @ 0x1802E32A1 (_ThemeAppModelWrapper--IsAppxTheme_--_1_--dtor$1.c)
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
    SysFreeString(v1);
}
