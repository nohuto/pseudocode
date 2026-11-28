/*
 * XREFs of SetProcessValidCallTargetsForMappedView @ 0x180182750
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessValidCallTargetsForMappedView(
        HANDLE Process,
        PVOID VirtualAddress,
        SIZE_T RegionSize,
        ULONG NumberOfOffsets,
        PCFG_CALL_TARGET_INFO OffsetInformation,
        HANDLE Section,
        ULONG64 ExpectedFileOffset)
{
  if ( Section )
    return SetProcessValidCallTargetsSection(
             Process,
             VirtualAddress,
             RegionSize,
             NumberOfOffsets,
             (__int64)OffsetInformation,
             (__int64)Section,
             ExpectedFileOffset);
  BaseSetLastNTError(87);
  return 0;
}
