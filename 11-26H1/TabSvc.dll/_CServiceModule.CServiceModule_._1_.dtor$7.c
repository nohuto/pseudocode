/*
 * XREFs of _CServiceModule::CServiceModule_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_com_token@UIMessageSession@@_K$$A6AXPEAU1@_K@Z$1?IMessageSessionCloseEndpointFunction@details@wil@@YAX01@Z$0A@@wil@@QEAA@XZ
 */

void __fastcall CServiceModule::CServiceModule_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  wil::unique_com_token<IMessageSession,unsigned __int64,void (IMessageSession *,unsigned __int64),&void wil::details::IMessageSessionCloseEndpointFunction(IMessageSession *,unsigned __int64),0>::~unique_com_token<IMessageSession,unsigned __int64,void (IMessageSession *,unsigned __int64),&void wil::details::IMessageSessionCloseEndpointFunction(IMessageSession *,unsigned __int64),0>((wil::details **)(*(_QWORD *)(a2 + 48) + 680LL));
}
