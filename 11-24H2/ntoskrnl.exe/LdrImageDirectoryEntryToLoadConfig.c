/*
 * XREFs of LdrImageDirectoryEntryToLoadConfig
 * Callers:
 *     RtlGetImageBaseAndLoadConfig
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckLongJumpTarget
 *     RtlIsImageFullyRetpolined
 *     RtlpCaptureDynamicRelocationTableRva
 *     RtlpCaptureRetpolineBinaryInfoForImage
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfigEx
 */

_DWORD *__fastcall LdrImageDirectoryEntryToLoadConfig(char *a1)
{
  return LdrImageDirectoryEntryToLoadConfigEx(a1);
}
