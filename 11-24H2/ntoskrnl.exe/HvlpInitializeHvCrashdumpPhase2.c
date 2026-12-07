/*
 * XREFs of HvlpInitializeHvCrashdumpPhase2
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char HvlpInitializeHvCrashdumpPhase2()
{
  char result; // al

  IoAddTriageDumpDataBlock((__int64)&HvlpFlags, (PVOID)4);
  IoAddTriageDumpDataBlock((__int64)&HvlpRootFlags, (PVOID)4);
  IoAddTriageDumpDataBlock((__int64)&HvlpEnlightenments, (PVOID)4);
  result = IoAddTriageDumpDataBlock((__int64)&HvlpCrashdumpData, (PVOID)0x100);
  if ( HvlpOfflineDumpFeatureEnabled )
  {
    IoAddTriageDumpDataBlock((__int64)&HvlpCrashDumpAreaSize, (PVOID)4);
    IoAddTriageDumpDataBlock((__int64)&HvlpLocalCrashdumpArea, (PVOID)8);
    return IoAddTriageDumpDataBlock(*(__int64 *)&HvlpLocalCrashdumpArea, (PVOID)(unsigned int)HvlpCrashDumpAreaSize);
  }
  return result;
}
