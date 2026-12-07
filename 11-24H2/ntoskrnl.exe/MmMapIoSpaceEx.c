/*
 * XREFs of MmMapIoSpaceEx
 * Callers:
 *     BgkNotifyDisplayOwnershipLost
 *     BgpFwLibraryEnable
 *     BgpFwMapFrameBuffer
 *     DifMmMapIoSpaceExWrapper
 *     ExpGetSystemPlatformBinary
 *     HalInitializeBios
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetRsdt
 *     HalpAuditEnumerateRsdts
 *     HalpAuditEnumerateRsdtsInRange
 *     HalpAuditQuerySlicAddresses
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaAllocateNewTranslationBuffer
 *     HalpDmaCvmMakeContiguousVirtualBufferShared
 *     HalpDmaInitializeMasterAdapter
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     HalpInitializeGenericErrorSource
 *     HalpMapNvsArea
 *     HalpMcaExtendedLogInitialize
 *     HalpMmUpdateTiledMemoryMapTargetStub
 *     HalpPowerInitFwPerformanceTableMappings
 *     HalpReadGenericErrorInfo
 *     HalpSignalRAS
 *     HvlInitializeProcessor
 *     HvlpEnableNextLogicalProcessor
 *     HvlPhase1Initialize
 *     HvlpInitializeHvCrashdump
 *     InbvPortInitialize
 *     IpmiHwKcsInit
 *     KiVerifyXcpt15
 *     MiHugePageOperation
 *     MiZeroHotAddMemory
 *     MmMapIoSpace
 *     PipInitComputerIds
 *     PopGetHwConfigurationSignature
 *     VerifierMmMapIoSpace
 *     VerifierMmMapIoSpaceEx
 *     WheapClearPoison
 *     WmipFindSMBiosStructure
 *     WmipFindSysIdTable
 *     WmipFirmwareTableHandler
 *     WmipGetSMBiosEventlog
 *     WmipGetSMBiosTableData
 *     WmipParseSysIdTable
 * Callees:
 *     MiMakeProtectionMask
 *     MiMapContiguousMemory
 */

PVOID MmMapIoSpaceEx(PHYSICAL_ADDRESS PhysicalAddress, SIZE_T NumberOfBytes, ULONG Protect)
{
  unsigned int ProtectionMask; // eax
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r11

  ProtectionMask = MiMakeProtectionMask(Protect);
  if ( (ProtectionMask & 2) != 0 && (ProtectionMask & 0xFFFFFFF8) == 0x18 && (ProtectionMask & 7) != 0 )
  {
    return 0LL;
  }
  else
  {
    return (PVOID)MiMapContiguousMemory(v4, v5, v5, ProtectionMask, 0);
  }
}
