/*
 * XREFs of _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetLaunchUri_::_1_::dtor$27
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetLaunchUri_::_1_::dtor_27(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate((void **)(a2 + 96));
}
