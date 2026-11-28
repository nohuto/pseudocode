/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_6__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180356C00
 * Callers:
 *     <none>
 * Callees:
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1801F9184 (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?IsEducationEnvironment@?$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180239B60 (-IsEducationEnvironment@-$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSe.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_8_::_lambda_6__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        __int64 a2)
{
  char IsEducationEnvironment; // al

  IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(*(__int64 **)(a1 + 8));
  Microsoft::Diagnostics::Utils::String::FromBool(a2, IsEducationEnvironment);
  return a2;
}
