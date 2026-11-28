/*
 * XREFs of NeedCurrentDirectoryForExePathW @ 0x18010DF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall NeedCurrentDirectoryForExePathW(LPCWSTR ExeName)
{
  return wcschr(ExeName, 0x5Cu) || BasepIsCurDirAllowedForPlainExeNames();
}
