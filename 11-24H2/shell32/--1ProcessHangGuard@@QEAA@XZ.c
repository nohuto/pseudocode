/*
 * XREFs of ??1ProcessHangGuard@@QEAA@XZ @ 0x1805068D0
 * Callers:
 *     _ExecuteTranscoderInContainerAndWait_::_1_::dtor$2 @ 0x1805EAFB2 (_ExecuteTranscoderInContainerAndWait_--_1_--dtor$2.c)
 *     __lambda_8ca2c582d594d912872b22537054e923_::operator()_::_1_::dtor$1 @ 0x1805F4C76 (__lambda_8ca2c582d594d912872b22537054e923_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ProcessHangGuard::~ProcessHangGuard(void **this)
{
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 1);
}
