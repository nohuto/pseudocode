/*
 * XREFs of IPSecTraceFilterFromIndexingInfo @ 0x140276F44
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x14018D88C (IPSecResponderNegotiateSa.c)
 *     IPSecResponderCreateSPIHndlr @ 0x14026F810 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x140276CD4 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecInitiatorNegotiateSa @ 0x140278CCC (IPSecInitiatorNegotiateSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x14027F1E4 (IPSecCheckExistingLarvalInboundSa.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x140277A1C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x140277DB0 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilterFromIndexingInfo(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
