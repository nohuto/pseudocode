/*
 * XREFs of _Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName_::_1_::dtor$4 @ 0x180386583
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByProcessName_::_1_::dtor_4()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>();
}
