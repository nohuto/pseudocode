/*
 * XREFs of ??1ProcessHangGuard@@QEAA@XZ @ 0x180516D50
 * Callers:
 *     _ExecuteTranscoderInContainerAndWait_::_1_::dtor$2 @ 0x180601892 (_ExecuteTranscoderInContainerAndWait_--_1_--dtor$2.c)
 *     __lambda_8ca2c582d594d912872b22537054e923_::operator()_::_1_::dtor$1 @ 0x18060BFEA (__lambda_8ca2c582d594d912872b22537054e923_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ProcessHangGuard::~ProcessHangGuard(void **this)
{
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 1);
}
