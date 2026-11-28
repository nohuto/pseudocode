/*
 * XREFs of FlpDereferenceInterface @ 0x1400FF414
 * Callers:
 *     FlpTeredoShuntAndReceiveNetBufferListChain @ 0x14003AB40 (FlpTeredoShuntAndReceiveNetBufferListChain.c)
 *     FlBindAdapter @ 0x1400FC710 (FlBindAdapter.c)
 *     FlSetAllInterfaceParameters @ 0x1400FE8B0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllWolPatternParameters @ 0x1400FF2B0 (FlSetAllWolPatternParameters.c)
 *     FlpInterfaceRundown @ 0x140100138 (FlpInterfaceRundown.c)
 *     FlRdmaBindAdapter @ 0x14012DBD0 (FlRdmaBindAdapter.c)
 *     FlpDestroyClientInterface @ 0x140141044 (FlpDestroyClientInterface.c)
 *     FlUnbindAdapter @ 0x14019A830 (FlUnbindAdapter.c)
 *     FlpFindClientInterfaceInIfList @ 0x14019B2DC (FlpFindClientInterfaceInIfList.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C370 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C710 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfProviderQueryObject @ 0x14019DCF0 (FlIfProviderQueryObject.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E820 (FlSetAllVirtualInterfaceParameters.c)
 *     FlGetAllInterfaceParameters @ 0x14019F490 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x14019F570 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019F870 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x14019FA70 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x14019FB10 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1401A00D0 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1401A3CB4 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1401A4A00 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1401A4E00 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1401A4FE0 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1400FFF34 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlpDereferenceInterface(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 12, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return FlpDestroyInterface((PVOID)a1);
  return result;
}
