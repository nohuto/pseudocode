/*
 * XREFs of LfsExceptionFilter
 * Callers:
 *     LfsCloseLogFile
 *     LfsDeleteLogHandle
 *     LfsPinOrMapData
 *     LfsPrepareToWriteHeadOfTheLog
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall LfsExceptionFilter(NTSTATUS **a1)
{
  return FsRtlIsNtstatusExpected(**a1) != 0;
}
