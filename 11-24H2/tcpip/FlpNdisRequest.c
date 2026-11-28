/*
 * XREFs of FlpNdisRequest @ 0x1400FED20
 * Callers:
 *     FlpQueryOid @ 0x140069D00 (FlpQueryOid.c)
 *     FlpAddWolForTcpSyn @ 0x1400FC088 (FlpAddWolForTcpSyn.c)
 *     FlpSetAddressWolPattern @ 0x1400FCD7C (FlpSetAddressWolPattern.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1400FD1A4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpOpenAdapterComplete @ 0x1400FD23C (FlpOpenAdapterComplete.c)
 *     FlpDisableWakeup @ 0x1400FDA70 (FlpDisableWakeup.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1400FDB10 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpRemoveWolPattern @ 0x1400FDBF4 (FlpRemoveWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1400FDD40 (FlpSetArpNDOffload.c)
 *     FlSetAllInterfaceParameters @ 0x1400FE610 (FlSetAllInterfaceParameters.c)
 *     FlpSetAddressListWithNdis @ 0x1400FE864 (FlpSetAddressListWithNdis.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1400FF744 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 *     FlUnbindAdapter @ 0x14019A9E0 (FlUnbindAdapter.c)
 *     FlpSetTaskOffloadParameters @ 0x14019BD98 (FlpSetTaskOffloadParameters.c)
 *     FlIfProviderQueryInline @ 0x14019DBE8 (FlIfProviderQueryInline.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019FA20 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x14019FC20 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x14019FCC0 (FlSetAllTunnelPotentialRouterParameters.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1400FEDD0 (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpNdisRequest(__int64 a1, int a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  unsigned int v11; // ebx

  v11 = -1073741738;
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u) )
  {
    v11 = FlpNdisRequestUnderReference(a1, a2, a3, a4, a5, a6, a7);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
  }
  return v11;
}
