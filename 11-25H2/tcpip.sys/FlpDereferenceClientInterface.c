/*
 * XREFs of FlpDereferenceClientInterface
 * Callers:
 *     FlBindAdapter
 *     FlEnumerateAllVirtualInterfaces
 *     FlFlsProviderAttachToInterface
 *     FlFlsProviderDetachFromInterface
 *     FlFlsProviderInjectPackets
 *     FlGetAllVirtualInterfaceParameters
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlpDeleteInterfaceComplete
 *     FlpDisableVirtualInterfaceConfiguration
 *     FlPktMonRegisterProvider
 *     FlPnpEvent
 *     FlpProcessIsolationConfiguration
 *     FlpSetVirtualInterfaceHelper
 *     FlSetAllVirtualInterfaceParameters
 *     FlStatus
 *     FlUnbindAdapter
 * Callees:
 *     FlpDestroyClientInterface
 */

void __fastcall FlpDereferenceClientInterface(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 48), 0xFFFFFFFF) == 1 )
  {
    FlpDestroyClientInterface((_QWORD *)a1);
  }
}
