/*
 * XREFs of ArbLibraryInitialize @ 0x14006A790
 * Callers:
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     ArbRegReadMmConfigRanges @ 0x14006AC60 (ArbRegReadMmConfigRanges.c)
 */

__int64 ArbLibraryInitialize()
{
  return ArbRegReadMmConfigRanges();
}
