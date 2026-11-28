/*
 * XREFs of _CServiceModule::CServiceModule_::_1_::dtor$7 @ 0x180036EB4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::CServiceModule_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return wil::unique_com_token<IMessageSession,unsigned __int64,void (IMessageSession *,unsigned __int64),&void wil::details::IMessageSessionCloseEndpointFunction(IMessageSession *,unsigned __int64),0>::~unique_com_token<IMessageSession,unsigned __int64,void (IMessageSession *,unsigned __int64),&void wil::details::IMessageSessionCloseEndpointFunction(IMessageSession *,unsigned __int64),0>(*(_QWORD *)(a2 + 48) + 680LL);
}
