/*
 * XREFs of MmAllocatePagesForMdl
 * Callers:
 *     DifMmAllocatePagesForMdlWrapper
 *     HalpDmaAllocateScatterMemory
 * Callees:
 *     MiAllocatePagesForMdl
 */

PMDL __stdcall MmAllocatePagesForMdl(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T TotalBytes)
{
  return (PMDL)MiAllocatePagesForMdl(
                 (__int64)&MiSystemPartition,
                 LowAddress.QuadPart,
                 HighAddress.QuadPart,
                 SkipBytes.QuadPart,
                 TotalBytes,
                 3,
                 *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + KeGetCurrentThread()->IdealProcessor)
                                                 + 192LL)
                                     + 138LL),
                 0,
                 KeGetCurrentThread()->ApcState.Process,
                 0LL);
}
