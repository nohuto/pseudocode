/*
 * XREFs of FlpDereferenceInterface
 * Callers:
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface
 *     FlBindAdapter
 *     FlEnumerateAllVirtualInterfaces
 *     FlGetAllInterfaceParameters
 *     FlGetAllInterfaceRemoteAddressParameters
 *     FlGetAllVirtualInterfaceParameters
 *     FlIfProviderQueryObject
 *     FlpDestroyClientInterface
 *     FlpFindClientInterfaceInIfList
 *     FlpInterfaceRundown
 *     FlpTeredoShuntAndReceiveNetBufferListChain
 *     FlRdmaBindAdapter
 *     FlRdmaNsiGetAllInterfaceParameters
 *     FlRdmapNSINotificationWorkerRoutine
 *     FlRdmaUnbindAdapter
 *     FlSetAllInterfaceParameters
 *     FlSetAllInterfaceRemoteAddressParameters
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters
 *     FlSetAllTunnelPotentialRouterParameters
 *     FlSetAllVirtualInterfaceParameters
 *     FlSetAllWolPatternParameters
 *     FltpUninitializeInterface
 *     FlUnbindAdapter
 * Callees:
 *     FlpDestroyInterface
 */

void __fastcall FlpDereferenceInterface(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 48), 0xFFFFFFFF) == 1 )
  {
    FlpDestroyInterface((char *)a1);
  }
}
