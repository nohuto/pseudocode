/*
 * XREFs of _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$5 @ 0x18038995F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(*(_QWORD *)(a2 + 56) + 800LL));
}
