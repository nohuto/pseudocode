/*
 * XREFs of RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     IppRouteSetTimeout @ 0x140045A14 (IppRouteSetTimeout.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B7EC (EQoSGetQoSProfileFlowHandle.c)
 *     TcpFlushDelay @ 0x1400A9A70 (TcpFlushDelay.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1400B5B38 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpRepartitionState @ 0x1400BCF5C (TcpRepartitionState.c)
 *     RawBindEndpointInspectComplete @ 0x1400F14D0 (RawBindEndpointInspectComplete.c)
 *     TcpConnectionRundown @ 0x14010CF68 (TcpConnectionRundown.c)
 *     IppUpdateCompartment @ 0x14012CB20 (IppUpdateCompartment.c)
 *     CreateExclusion @ 0x140135A80 (CreateExclusion.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140151FA8 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpPartitionStopMppEvaluation @ 0x1401521E4 (TcpPartitionStopMppEvaluation.c)
 *     EQoSGetAppName @ 0x14016D67C (EQoSGetAppName.c)
 *     EQoSUpdateQoSProfile @ 0x140173218 (EQoSUpdateQoSProfile.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x140177738 (IppAddRemoveInterfaceProcessorContext.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x140177874 (IppAddRemoveSubinterfacesProcessorContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1401779AC (IppCommitSetAllSubInterfaceParameters.c)
 *     IppSetDhcpOperationalStatus @ 0x1401781DC (IppSetDhcpOperationalStatus.c)
 *     IppResetNeighborsAtDpc @ 0x140178F50 (IppResetNeighborsAtDpc.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14017D3B0 (IppGarbageCollectLoopbackAddressSet.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191CA8 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x140192B44 (Ipv4pRouterDiscoveryTimeout.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pRouterPref64GetNextExpirationTick @ 0x1401964F4 (Ipv6pRouterPref64GetNextExpirationTick.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019658C (Ipv6pRouterPref64Timeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAcquireWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  do
    result = *(unsigned int *)(a1 + 8);
  while ( (_DWORD)result );
  return result;
}
