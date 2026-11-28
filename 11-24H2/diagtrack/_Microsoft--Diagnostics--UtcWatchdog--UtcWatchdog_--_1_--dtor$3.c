/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$3 @ 0x18036BA07
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(*(_QWORD *)(a2 + 96) + 128LL));
}
