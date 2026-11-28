/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x18008BA00
 * Callers:
 *     GetNTFileName @ 0x18008B4F8 (GetNTFileName.c)
 *     GetSystemWow64Directory2W @ 0x18008B920 (GetSystemWow64Directory2W.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rbx
  UINT v4; // edi

  v2 = (unsigned __int16)qword_1803B3E68;
  v4 = (unsigned __int16)qword_1803B3E68 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)qword_1803B3E68 + 2 )
    return v4 + 1;
  memcpy_0(lpBuffer, UnicodeString, (unsigned __int16)qword_1803B3E68);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
