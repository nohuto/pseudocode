/*
 * XREFs of _CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor$1 @ 0x18003740A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::s_CoreMessagingThreadProc_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IMessageSession,wil::err_returncode_policy>::~com_ptr_t<IMessageSession,wil::err_returncode_policy>((__int64 *)(a2 + 56));
}
