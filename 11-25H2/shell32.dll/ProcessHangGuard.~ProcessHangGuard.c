/*
 * XREFs of ??1ProcessHangGuard@@QEAA@XZ
 * Callers:
 *     __lambda_8ca2c582d594d912872b22537054e923_::operator()_::_1_::dtor$1
 *     _ExecuteTranscoderInContainerAndWait_::_1_::dtor$2
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 */

void __fastcall ProcessHangGuard::~ProcessHangGuard(void **this)
{
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 1);
}
