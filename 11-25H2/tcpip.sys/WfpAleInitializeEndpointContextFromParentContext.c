/*
 * XREFs of WfpAleInitializeEndpointContextFromParentContext
 * Callers:
 *     QimCaptureSecurityInfoFromAleEndpoint
 *     QimUDPFindExactMatch
 *     WfpAleCanPermitTcpDatagramGroup
 * Callees:
 *     InitializeEndpointContextFromParentContext
 */

__int64 __fastcall WfpAleInitializeEndpointContextFromParentContext(__int64 a1)
{
  return InitializeEndpointContextFromParentContext(a1);
}
