/*
 * XREFs of FlpDereferenceClientInterface @ 0x1400D4D78
 * Callers:
 *     FlStatus @ 0x1400D44B0 (FlStatus.c)
 *     FlBindAdapter @ 0x1400FC710 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FEC3C (FlpProcessIsolationConfiguration.c)
 *     FlPnpEvent @ 0x14011A14C (FlPnpEvent.c)
 *     FlpDeleteInterfaceComplete @ 0x140125218 (FlpDeleteInterfaceComplete.c)
 *     FlPktMonRegisterProvider @ 0x14019A3E0 (FlPktMonRegisterProvider.c)
 *     FlUnbindAdapter @ 0x14019A830 (FlUnbindAdapter.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C370 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C710 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D45C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E820 (FlSetAllVirtualInterfaceParameters.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14019EC1C (FlpDisableVirtualInterfaceConfiguration.c)
 *     FlpSetVirtualInterfaceHelper @ 0x14019EF90 (FlpSetVirtualInterfaceHelper.c)
 *     FlFlsProviderAttachToInterface @ 0x1401A0630 (FlFlsProviderAttachToInterface.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401A0AB0 (FlFlsProviderDetachFromInterface.c)
 *     FlFlsProviderInjectPackets @ 0x1401A0EC0 (FlFlsProviderInjectPackets.c)
 * Callees:
 *     FlpDestroyClientInterface @ 0x140141044 (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlpDereferenceClientInterface(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 12, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return FlpDestroyClientInterface((PVOID)a1);
  return result;
}
