/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x1400A7F00
 * Callers:
 *     TcpBwStopOutboundEstimation @ 0x1400A7E50 (TcpBwStopOutboundEstimation.c)
 *     TcpBwUpdateEre @ 0x1400B2090 (TcpBwUpdateEre.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     TcpUpdateTcbEstats @ 0x1400A8350 (TcpUpdateTcbEstats.c)
 */

PDEVICE_OBJECT *__fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  *(_WORD *)(a1 + 776) &= ~0x40u;
  TcpUpdateTcbEstats();
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_q(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 18LL,
                                 &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                                 a1);
  }
  return result;
}
