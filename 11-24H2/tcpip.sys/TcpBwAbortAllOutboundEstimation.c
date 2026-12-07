/*
 * XREFs of TcpBwAbortAllOutboundEstimation
 * Callers:
 *     TcpBwStopOutboundEstimation
 *     TcpBwUpdateEre
 * Callees:
 *     TcpUpdateTcbEstats
 *     WPP_SF_q
 */

__int64 __fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 776) &= ~0x40u;
  TcpUpdateTcbEstats(a1);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x80u) != 0LL )
    {
      return WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
    }
  }
  return result;
}
