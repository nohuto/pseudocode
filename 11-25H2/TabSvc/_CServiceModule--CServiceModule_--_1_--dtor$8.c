/*
 * XREFs of _CServiceModule::CServiceModule_::_1_::dtor$8 @ 0x180038510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::CServiceModule_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 728LL));
}
