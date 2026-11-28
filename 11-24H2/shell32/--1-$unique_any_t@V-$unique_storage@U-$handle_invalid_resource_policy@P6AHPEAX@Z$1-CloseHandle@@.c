/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180230580
 * Callers:
 *     _IsUserAdminMember_::_1_::dtor$0 @ 0x1805ED158 (_IsUserAdminMember_--_1_--dtor$0.c)
 *     _CItemCollectionSink::GetCountOnBackgroundThread_::_1_::dtor$0 @ 0x1805EE7BE (_CItemCollectionSink--GetCountOnBackgroundThread_--_1_--dtor$0.c)
 *     _TranscodeCache::Write_::_1_::dtor$0 @ 0x1805F4CDE (_TranscodeCache--Write_--_1_--dtor$0.c)
 *     _CMtPtLocal::GetBusType_::_1_::dtor$0 @ 0x1805F52F4 (_CMtPtLocal--GetBusType_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(a1);
}
