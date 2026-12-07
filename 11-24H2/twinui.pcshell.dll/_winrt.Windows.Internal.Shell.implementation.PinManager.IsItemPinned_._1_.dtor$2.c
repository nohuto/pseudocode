/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::PinManager::IsItemPinned_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ
 */

BOOL __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::IsItemPinned_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return std::tuple<std::shared_ptr<PinRequestContext>,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~tuple<std::shared_ptr<PinRequestContext>,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 120);
}
