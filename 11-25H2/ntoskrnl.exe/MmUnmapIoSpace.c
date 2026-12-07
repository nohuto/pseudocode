/*
 * XREFs of MmUnmapIoSpace
 * Callers:
 *     ExpGetSystemPlatformBinary
 *     HalpDmaCvmMakeContiguousVirtualBufferPrivate
 *     HalpFreeNvsBuffers
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     HvlDeleteProcessor
 *     MiZeroHotAddMemory
 *     PopGetHwConfigurationSignature
 *     WheapClearPoison
 *     WmipFindSMBiosStructure
 *     WmipFindSysIdTable
 *     WmipGetSMBiosEventlog
 *     WmipGetSMBiosTableData
 *     WmipGetSysIds
 *     WmipParseSysIdTable
 * Callees:
 *     MiUnmapContiguousMemory
 */

void __stdcall MmUnmapIoSpace(PVOID BaseAddress, SIZE_T NumberOfBytes)
{
  MiUnmapContiguousMemory((unsigned __int64)BaseAddress, NumberOfBytes, 1);
}
