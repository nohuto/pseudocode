/*
 * XREFs of FlpNdisRequest
 * Callers:
 *     FlIfProviderQueryInline
 *     FlpAddWolForTcpSyn
 *     FlpCleanupL2UnicastWakePatterns
 *     FlpCleanupPortCoalescedWakePatterns
 *     FlpDisableWakeup
 *     FlpHandlePowerSourceChangeForWol
 *     FlpOpenAdapterComplete
 *     FlpQueryOid
 *     FlpRemoveWolPattern
 *     FlpSetAddressListWithNdis
 *     FlpSetAddressWolPattern
 *     FlpSetArpNDOffload
 *     FlpSetTaskOffloadParameters
 *     FlSetAllInterfaceParameters
 *     FlSetAllInterfaceRemoteAddressParameters
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters
 *     FlSetAllTunnelPotentialRouterParameters
 *     FlSetInterface
 *     FlUnbindAdapter
 * Callees:
 *     FlpNdisRequestUnderReference
 */

__int64 __fastcall FlpNdisRequest(__int64 a1, int a2, unsigned int a3, int a4, __int64 a5, int a6, _DWORD *a7)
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
