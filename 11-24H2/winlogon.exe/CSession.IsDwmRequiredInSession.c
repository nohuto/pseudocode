/*
 * XREFs of ?IsDwmRequiredInSession@CSession@@QEAAHXZ
 * Callers:
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HeadlessTerminal@@@details@wil@@QEAA_NXZ
 *     ?IsAgentSession@@YAHPEAVCSession@@@Z
 */

__int64 __fastcall CSession::IsDwmRequiredInSession(CSession *this)
{
  unsigned int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (unsigned int)IsAgentSession(this) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HeadlessTerminal>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HeadlessTerminal>::GetImpl'::`2'::impl) )
    {
      return 0LL;
    }
    v4 = 0;
    if ( !(unsigned __int8)WinStationGetSpecialSessionFlags(0xFFFFFFFFLL, (__int64)&v4) || (v4 & 0x80u) != 0 )
    {
      return 0LL;
    }
  }
  LOBYTE(v2) = *((_DWORD *)this + 22) != WTSGetServiceSessionId();
  return v2;
}
