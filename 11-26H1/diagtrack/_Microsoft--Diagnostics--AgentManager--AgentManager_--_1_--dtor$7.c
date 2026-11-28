/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$7 @ 0x1803812AE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(*(_QWORD *)(a2 + 80) + 392LL));
}
