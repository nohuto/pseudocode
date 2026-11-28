/*
 * XREFs of GetWindowsDirectoryA @ 0x18010A280
 * Callers:
 *     LoadLibraryA @ 0x1800F0290 (LoadLibraryA.c)
 * Callees:
 *     GetSystemWindowsDirectoryA @ 0x18010A2D0 (GetSystemWindowsDirectoryA.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent() )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}
