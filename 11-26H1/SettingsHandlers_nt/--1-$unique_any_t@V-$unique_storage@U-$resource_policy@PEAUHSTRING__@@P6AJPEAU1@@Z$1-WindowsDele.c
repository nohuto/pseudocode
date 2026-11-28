/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A4E8
 * Callers:
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::GetProperty_::_1_::dtor$0 @ 0x1802792A5 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerCustomTool--GetProperty_--_1_.c)
 *     _SystemSettings::Personalization::TextInput_InputMethodEditor_TextSize::SetValue_::_1_::dtor$0 @ 0x18027B9FD (_SystemSettings--Personalization--TextInput_InputMethodEditor_TextSize--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetToolName_::_1_::dtor$0 @ 0x18027CE65 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerCustomTool--SetToolName_--_1_.c)
 *     _SystemSettings::Personalization::TextInput_ThemeListItem::GetProperty_::_1_::dtor$0 @ 0x180280109 (_SystemSettings--Personalization--TextInput_ThemeListItem--GetProperty_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::SetValue_::_1_::dtor$0 @ 0x18028011B (_SystemSettings--Personalization--TextInput_CustomTheme_CHSIME_TextSize--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::CreateCustomTool_::_1_::dtor$0 @ 0x18028012D (_SystemSettings--RadialControllerSettings--RadialControllerAddAppSetting--CreateCustomTool_--_1_.c)
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetDialogHeader_::_1_::dtor$0 @ 0x180280179 (_SystemSettings--RadialControllerSettings--CustomActionUtilities--GetDialogHeader_--_1_--dtor$0.c)
 *     _wil::make_unique_string_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t________::_1_::dtor$0 @ 0x180285207 (_wil--make_unique_string_wil--unique_any_t_wil--details--unique_storage_wil--detail_ea_180285207.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::GetPossibleValues_::_1_::dtor$2 @ 0x180285373 (_SystemSettings--Personalization--TextInput_CustomTheme_CHSIME_TextSize--GetPossibleValues_--_1_.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChooseFit_Button::SetValue_::_1_::dtor$0 @ 0x180285385 (_SystemSettings--Personalization--TextInput_CustomTheme_CHSIME_ChooseFit_Button--SetValue_--_1_-.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::GetActionDescription_::_1_::dtor$0 @ 0x18028573F (_SystemSettings--Personalization--TextInput_CustomTheme_TouchKeyboard_Preview_Button--GetActionD.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        Windows::Internal::String *a1)
{
  Windows::Internal::String::~String(a1);
}
