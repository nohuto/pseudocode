/*
 * XREFs of FlpNdisRequest @ 0x1400FEFC0
 * Callers:
 *     FlpQueryOid @ 0x140069D40 (FlpQueryOid.c)
 *     FlpAddWolForTcpSyn @ 0x1400FC328 (FlpAddWolForTcpSyn.c)
 *     FlpSetAddressWolPattern @ 0x1400FD01C (FlpSetAddressWolPattern.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1400FD444 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpOpenAdapterComplete @ 0x1400FD4DC (FlpOpenAdapterComplete.c)
 *     FlpDisableWakeup @ 0x1400FDD10 (FlpDisableWakeup.c)
 *     FlpCleanupL2UnicastWakePatterns @ 0x1400FDDB0 (FlpCleanupL2UnicastWakePatterns.c)
 *     FlpRemoveWolPattern @ 0x1400FDE94 (FlpRemoveWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1400FDFE0 (FlpSetArpNDOffload.c)
 *     FlSetAllInterfaceParameters @ 0x1400FE8B0 (FlSetAllInterfaceParameters.c)
 *     FlpSetAddressListWithNdis @ 0x1400FEB04 (FlpSetAddressListWithNdis.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1400FF9E4 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlSetInterface @ 0x14019A5C0 (FlSetInterface.c)
 *     FlUnbindAdapter @ 0x14019A830 (FlUnbindAdapter.c)
 *     FlpSetTaskOffloadParameters @ 0x14019BBE8 (FlpSetTaskOffloadParameters.c)
 *     FlIfProviderQueryInline @ 0x14019DA38 (FlIfProviderQueryInline.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019F870 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x14019FA70 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x14019FB10 (FlSetAllTunnelPotentialRouterParameters.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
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
