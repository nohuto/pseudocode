/*
 * XREFs of RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x140044768 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     IppRouteSetTimeout @ 0x140045AB4 (IppRouteSetTimeout.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B88C (EQoSGetQoSProfileFlowHandle.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1400B5EF8 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpRepartitionState @ 0x1400BD31C (TcpRepartitionState.c)
 *     RawBindEndpointInspectComplete @ 0x1400F13D0 (RawBindEndpointInspectComplete.c)
 *     TcpConnectionRundown @ 0x14010D208 (TcpConnectionRundown.c)
 *     IppUpdateCompartment @ 0x14012CDC0 (IppUpdateCompartment.c)
 *     CreateExclusion @ 0x140135C10 (CreateExclusion.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140151D88 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpPartitionStopMppEvaluation @ 0x140151FC4 (TcpPartitionStopMppEvaluation.c)
 *     EQoSGetAppName @ 0x14016D46C (EQoSGetAppName.c)
 *     EQoSUpdateQoSProfile @ 0x140173008 (EQoSUpdateQoSProfile.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x140177528 (IppAddRemoveInterfaceProcessorContext.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x140177664 (IppAddRemoveSubinterfacesProcessorContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x14017779C (IppCommitSetAllSubInterfaceParameters.c)
 *     IppSetDhcpOperationalStatus @ 0x140177FCC (IppSetDhcpOperationalStatus.c)
 *     IppResetNeighborsAtDpc @ 0x140178D40 (IppResetNeighborsAtDpc.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14017D1A0 (IppGarbageCollectLoopbackAddressSet.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191A98 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x140192934 (Ipv4pRouterDiscoveryTimeout.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pRouterPref64GetNextExpirationTick @ 0x1401962E4 (Ipv6pRouterPref64GetNextExpirationTick.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019637C (Ipv6pRouterPref64Timeout.c)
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
