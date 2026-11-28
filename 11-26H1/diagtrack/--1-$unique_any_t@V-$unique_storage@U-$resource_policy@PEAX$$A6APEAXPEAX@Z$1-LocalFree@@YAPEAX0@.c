/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18017EB78
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::TryToResolveSidToUserAccount_::_1_::dtor$1 @ 0x18036BA75 (_Microsoft--Diagnostics--ITriggerInst--TryToResolveSidToUserAccount_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::LookupWindowsAccountHash_::_1_::dtor$0 @ 0x18036DC89 (_Microsoft--Diagnostics--AsimovSharedPartAState--LookupWindowsAccountHash_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$3 @ 0x180375248 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UserManager::GetUserNameFromSid_::_1_::dtor$0 @ 0x180376188 (_Microsoft--Diagnostics--UserManager--GetUserNameFromSid_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::String::ConvertStringToByteArray_::_1_::dtor$1 @ 0x18038562C (_Microsoft--Diagnostics--Utils--String--ConvertStringToByteArray_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
