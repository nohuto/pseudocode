/*
 * XREFs of WfpAleInitializeEndpointContextFromParentContext @ 0x14004C50C
 * Callers:
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x14004BD70 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1401179E4 (WfpAleCanPermitTcpDatagramGroup.c)
 *     QimUDPFindExactMatch @ 0x1401263C0 (QimUDPFindExactMatch.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpAleInitializeEndpointContextFromParentContext(__int64 a1)
{
  return InitializeEndpointContextFromParentContext(a1);
}
