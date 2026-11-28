/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801A9988
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName_::_1_::dtor$0 @ 0x18038442B (_Microsoft--Diagnostics--Utils--Os--GetRunningPidsWithExeName_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName_::_1_::dtor$4 @ 0x180386583 (_Microsoft--Diagnostics--SnapshotManager--StartHeapSnapshotByProcessName_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex_::_1_::dtor$0 @ 0x18038C976 (_Microsoft--Diagnostics--Utils--Os--GetRunningPidsWithModuleRegex_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex_::_1_::dtor$1 @ 0x18038C988 (_Microsoft--Diagnostics--Utils--Os--GetRunningPidsWithModuleRegex_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>()
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>();
}
