/*
 * XREFs of __Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_51_::_lambda_2_::operator()_::_1_::dtor$0 @ 0x180364FA6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_51_::_lambda_2_::operator()_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a2 + 64));
}
