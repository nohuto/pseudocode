/*
 * XREFs of LfsExceptionFilter @ 0x140057194
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x14002A10C (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x14017F130 (LfsDeleteLogHandle.c)
 *     LfsPinOrMapData @ 0x1401F7080 (LfsPinOrMapData.c)
 *     LfsCloseLogFile @ 0x1402A7C80 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
