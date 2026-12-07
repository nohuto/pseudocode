/*
 * XREFs of WPP_RECORDER_SF_D
 * Callers:
 *     ACPIBuildDockExtension
 *     ACPIEcMaskInterrupt
 *     ACPIEcUnmaskInterrupt
 *     ACPIGpeBuildEventMasks
 *     ACPIInitializeDDB
 *     ACPIInitReadRegistryKeys
 *     ACPIInterruptDispatchEventDpc
 *     ACPILoadProcessRSDT
 *     ACPIRegGetTableFromSimulatorRegistryEntry
 *     ACPIRegReadAMLRegistryEntry
 *     ACPIRootInitialize
 *     ACPIVectorDisable
 *     ACPIVectorEnable
 *     InternalOpRegionHandler
 *     InternalRawAccessOpRegionHandler
 *     IrqArbGetNextAllocationRange
 *     IrqArbpAssignIrqFromLinkNode
 *     IrqArbpFindSuitableRangePci
 *     IrqArbpUnreferenceArbitrationList
 *     LinkNodeCrackPrt
 *     OSNotifyCreate
 *     OSNotifyCreateProcessor
 *     OSOpenNextSubkey
 *     OSReadNextRegValue
 *     PnpBiosUpdateResourceListWithSidebandResources
 *     PnpiBiosAddressDoubleToIoDescriptor
 *     PnpiBiosAddressExtendedToIoDescriptor
 *     PnpiBiosAddressHandleMemoryFlags
 *     PnpiBiosAddressQuadToIoDescriptor
 *     PnpiBiosAddressToIoDescriptor
 *     QueryExternalTranslatorInterface
 *     ReadIoMemRaw
 *     WriteIoMemRaw
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_D(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  ULONG v10; // ecx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      va,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, 0LL);
}
