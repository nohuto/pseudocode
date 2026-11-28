/*
 * XREFs of ??1?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x1801FB6E8
 * Callers:
 *     _Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled_::_1_::dtor$1 @ 0x18035E351 (_Microsoft--Diagnostics--PrivacyEvents--IsPersonalizationEnabled_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::OnUserLogon_::_1_::dtor$1 @ 0x18037BDD7 (_Microsoft--Diagnostics--PrivacyEvents--OnUserLogon_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser_::_1_::dtor$0 @ 0x18037BDE9 (_Microsoft--Diagnostics--PrivacyEvents--UpdatePersonalizationPolicyForUser_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall std::pair<unsigned __int64,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~pair<unsigned __int64,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a1 + 8));
}
