/*
 * XREFs of FlpDereferenceClientInterface @ 0x1400D7E58
 * Callers:
 *     FlStatus @ 0x1400D7590 (FlStatus.c)
 *     FlBindAdapter @ 0x1400FC470 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 *     FlPnpEvent @ 0x140119EAC (FlPnpEvent.c)
 *     FlpDeleteInterfaceComplete @ 0x140124F78 (FlpDeleteInterfaceComplete.c)
 *     FlPktMonRegisterProvider @ 0x14019A590 (FlPktMonRegisterProvider.c)
 *     FlUnbindAdapter @ 0x14019A9E0 (FlUnbindAdapter.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C520 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C8C0 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D60C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E9D0 (FlSetAllVirtualInterfaceParameters.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14019EDCC (FlpDisableVirtualInterfaceConfiguration.c)
 *     FlpSetVirtualInterfaceHelper @ 0x14019F140 (FlpSetVirtualInterfaceHelper.c)
 *     FlFlsProviderAttachToInterface @ 0x1401A07E0 (FlFlsProviderAttachToInterface.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401A0C60 (FlFlsProviderDetachFromInterface.c)
 *     FlFlsProviderInjectPackets @ 0x1401A1070 (FlFlsProviderInjectPackets.c)
 * Callees:
 *     FlpDestroyClientInterface @ 0x140140EB4 (FlpDestroyClientInterface.c)
 */

__int64 __fastcall FlpDereferenceClientInterface(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 12, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return FlpDestroyClientInterface((PVOID)a1);
  return result;
}
