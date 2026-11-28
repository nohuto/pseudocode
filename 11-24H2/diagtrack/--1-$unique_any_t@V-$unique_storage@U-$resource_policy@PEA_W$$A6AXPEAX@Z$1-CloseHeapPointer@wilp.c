/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEAX@Z$1?CloseHeapPointer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180199CE4
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData_::_1_::dtor$1 @ 0x18035FD24 (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateXblExtensionData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData_::_1_::dtor$2 @ 0x18036166D (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateXblExtensionData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$8 @ 0x180362131 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$5 @ 0x180369540 (_Microsoft--Diagnostics--UserManager--OnGamerAccountChanged_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Exporter::GetEtwForwarders_::_1_::dtor$1 @ 0x1803771AF (_Microsoft--Diagnostics--Exporter--GetEtwForwarders_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(
        wilp **a1,
        void *a2)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    a1,
    a2);
}
