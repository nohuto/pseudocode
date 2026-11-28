/*
 * XREFs of ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140055C14
 * Callers:
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140058870 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005DFC0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HeadlessTerminal@@@details@wil@@QEAA_NXZ @ 0x140090EC8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HeadlessTerminal@@@details@wil@@Q.c)
 *     ?IsAgentSession@@YAHPEAVCSession@@@Z @ 0x14009C304 (-IsAgentSession@@YAHPEAVCSession@@@Z.c)
 */

__int64 __fastcall CSession::IsDwmRequiredInSession(CSession *this)
{
  unsigned int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (unsigned int)IsAgentSession(this) )
  {
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HeadlessTerminal>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HeadlessTerminal>::GetImpl'::`2'::impl) )
      return 0LL;
    v4 = 0;
    if ( !(unsigned __int8)WinStationGetSpecialSessionFlags(0xFFFFFFFFLL, &v4) || (v4 & 0x80u) != 0 )
      return 0LL;
  }
  LOBYTE(v2) = *((_DWORD *)this + 22) != WTSGetServiceSessionId();
  return v2;
}
