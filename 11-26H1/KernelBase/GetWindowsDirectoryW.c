/*
 * XREFs of GetWindowsDirectoryW @ 0x1800F47C0
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180071788 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     VerFindFileW @ 0x180135950 (VerFindFileW.c)
 * Callees:
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

UINT __stdcall GetWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  UINT result; // eax
  unsigned __int64 v5; // rdi
  UINT v6; // ebx

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent() || (result = TermsrvGetWindowsDirectoryW(lpBuffer, uSize)) == 0 )
  {
    v5 = (unsigned __int16)qword_1803B3E68;
    v6 = (unsigned __int16)qword_1803B3E68 >> 1;
    if ( 2 * uSize < (unsigned __int64)(unsigned __int16)qword_1803B3E68 + 2 )
    {
      ++v6;
    }
    else
    {
      memcpy_0(lpBuffer, UnicodeString, (unsigned __int16)qword_1803B3E68);
      lpBuffer[v5 >> 1] = 0;
    }
    return v6;
  }
  return result;
}
