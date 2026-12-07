/*
 * XREFs of IopAddTriageDumpDataBlockToArray
 * Callers:
 *     IoAddTriageDumpDataBlock
 *     IopAddMinidumpPrcbForWatchdogViolation
 *     IopUpdateMinidumpContextForWatchdogViolation
 * Callees:
 *     KeAddTriageDumpDataBlock
 */

bool __fastcall IopAddTriageDumpDataBlockToArray(ULONG MaxDataSize, PVOID Address, __int64 a3, SIZE_T a4)
{
  return IopTriageDumpDataArray
      && KeAddTriageDumpDataBlock(IopTriageDumpDataArray, MaxDataSize, (PVOID)(unsigned int)Address, a4) >= 0;
}
