/*
 * XREFs of _CServiceModule::CServiceModule_::_1_::dtor$6 @ 0x180036E9B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::CServiceModule_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 672LL));
}
