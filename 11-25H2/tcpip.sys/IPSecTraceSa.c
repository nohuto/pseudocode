/*
 * XREFs of IPSecTraceSa
 * Callers:
 *     IPSecAddOutboundSaHndlr
 *     IPSecCanOffloadV1
 *     IPSecCanOffloadV2
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecDeleteSaOffload
 *     IPSecDeleteSaPair
 *     IPSecExpireInboundSa
 *     IPSecPlumbHw
 *     IPSecPlumbSa
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaPair
 * Callees:
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IPSecTraceSa(__int64 a1, unsigned __int32 a2)
{
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    return IPSecTraceSaV4(a1, a2);
  }
  else
  {
    return IPSecTraceSaV6(a1);
  }
}
