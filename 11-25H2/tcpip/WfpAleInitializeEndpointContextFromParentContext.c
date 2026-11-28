/*
 * XREFs of WfpAleInitializeEndpointContextFromParentContext @ 0x14004C5AC
 * Callers:
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x14004BE10 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x140117C84 (WfpAleCanPermitTcpDatagramGroup.c)
 *     QimUDPFindExactMatch @ 0x140126660 (QimUDPFindExactMatch.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpAleInitializeEndpointContextFromParentContext(__int64 a1)
{
  return InitializeEndpointContextFromParentContext(a1);
}
