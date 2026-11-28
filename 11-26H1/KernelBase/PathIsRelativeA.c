/*
 * XREFs of PathIsRelativeA @ 0x180018480
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberA @ 0x18001A0C0 (PathGetDriveNumberA.c)
 */

BOOL __stdcall PathIsRelativeA(LPCSTR pszPath)
{
  return !pszPath || !*pszPath || *pszPath != 92 && PathGetDriveNumberA(pszPath) == -1;
}
