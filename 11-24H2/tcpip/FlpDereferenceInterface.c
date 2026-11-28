/*
 * XREFs of FlpDereferenceInterface @ 0x1400FF174
 * Callers:
 *     FlpTeredoShuntAndReceiveNetBufferListChain @ 0x14003AB40 (FlpTeredoShuntAndReceiveNetBufferListChain.c)
 *     FlBindAdapter @ 0x1400FC470 (FlBindAdapter.c)
 *     FlSetAllInterfaceParameters @ 0x1400FE610 (FlSetAllInterfaceParameters.c)
 *     FlSetAllWolPatternParameters @ 0x1400FF010 (FlSetAllWolPatternParameters.c)
 *     FlpInterfaceRundown @ 0x1400FFE98 (FlpInterfaceRundown.c)
 *     FlRdmaBindAdapter @ 0x14012D930 (FlRdmaBindAdapter.c)
 *     FlpDestroyClientInterface @ 0x140140EB4 (FlpDestroyClientInterface.c)
 *     FlUnbindAdapter @ 0x14019A9E0 (FlUnbindAdapter.c)
 *     FlpFindClientInterfaceInIfList @ 0x14019B48C (FlpFindClientInterfaceInIfList.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C520 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C8C0 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfProviderQueryObject @ 0x14019DEA0 (FlIfProviderQueryObject.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E9D0 (FlSetAllVirtualInterfaceParameters.c)
 *     FlGetAllInterfaceParameters @ 0x14019F640 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x14019F720 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019FA20 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x14019FC20 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x14019FCC0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1401A0280 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1401A3E64 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1401A4BB0 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1401A4FB0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1401A5190 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1400FFC94 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlpDereferenceInterface(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 12, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return FlpDestroyInterface((PVOID)a1);
  return result;
}
