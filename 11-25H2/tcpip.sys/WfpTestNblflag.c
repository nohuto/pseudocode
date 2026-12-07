/*
 * XREFs of WfpTestNblflag
 * Callers:
 *     IppInspectLocalDatagramsIn
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     <none>
 */

__int64 WfpTestNblflag()
{
  __int64 result; // rax

  result = WfpNblInfoGet();
  if ( result )
  {
    return *(_DWORD *)(result + 4) & 1;
  }
  return result;
}
