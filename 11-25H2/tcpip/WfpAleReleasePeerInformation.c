/*
 * XREFs of WfpAleReleasePeerInformation @ 0x14013D738
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x140161708 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1401622FC (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x14013D7BC (WfpAlepReleasePeerInformation.c)
 */

void __fastcall WfpAleReleasePeerInformation(__int64 a1)
{
  _DWORD *v2; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
  WfpAlepReleasePeerInformation(a1);
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
      *v2 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
}
