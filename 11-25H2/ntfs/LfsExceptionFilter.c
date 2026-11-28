/*
 * XREFs of LfsExceptionFilter @ 0x140057144
 * Callers:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x14002A10C (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsDeleteLogHandle @ 0x14017F050 (LfsDeleteLogHandle.c)
 *     LfsPinOrMapData @ 0x1401F6FA0 (LfsPinOrMapData.c)
 *     LfsCloseLogFile @ 0x1402A7BF0 (LfsCloseLogFile.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
