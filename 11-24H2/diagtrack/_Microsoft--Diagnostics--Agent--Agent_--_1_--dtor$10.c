/*
 * XREFs of _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$10 @ 0x18036C193
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::Agent::Agent_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(*(_QWORD *)(a2 + 96) + 176LL));
}
