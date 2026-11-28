/*
 * XREFs of _Microsoft::Diagnostics::IdleDetector::IdleDetector_::_1_::dtor$17 @ 0x180383FB6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::IdleDetector::IdleDetector_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(*(_QWORD *)(a2 + 72) + 56LL));
}
