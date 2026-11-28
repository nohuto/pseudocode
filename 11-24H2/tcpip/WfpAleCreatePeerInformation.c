/*
 * XREFs of WfpAleCreatePeerInformation @ 0x1401370E8
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x14003DF8C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x14016186C (WfpAleCopyPeerTargetNameToEndpoint.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleCreatePeerInformation(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  *a2 = 0LL;
  v4 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideListNoQuota, a2);
  v5 = v4;
  if ( v4 )
  {
    WfpReportError(v4, (int)"WfpAleCreatePeerInformation");
  }
  else
  {
    memset((void *)*a2, 0, 0x70uLL);
    *(_QWORD *)(*a2 + 64LL) = a1;
    *(_BYTE *)(*a2 + 74LL) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*a2 + 24LL));
  }
  return v5;
}
