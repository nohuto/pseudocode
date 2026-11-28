/*
 * XREFs of WfpTestNblflag @ 0x14007E030
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x14007DB50 (IppInspectLocalDatagramsIn.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027B1FC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTestNblflag(__int64 a1)
{
  __int64 result; // rax

  result = WfpNblInfoGet(a1);
  if ( result )
    return *(_DWORD *)(result + 4) & 1;
  return result;
}
