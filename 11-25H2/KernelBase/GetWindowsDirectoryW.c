/*
 * XREFs of GetWindowsDirectoryW @ 0x1800F41A0
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62D0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     VerFindFileW @ 0x18012BE10 (VerFindFileW.c)
 * Callees:
 *     IsTermsrvDeleteKeyPresent @ 0x180129D74 (IsTermsrvDeleteKeyPresent.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

UINT __stdcall GetWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  UINT result; // eax
  unsigned __int64 v5; // rdi
  UINT v6; // ebx

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent(lpBuffer, uSize)
    || (result = TermsrvGetWindowsDirectoryW(lpBuffer, uSize)) == 0 )
  {
    v5 = (unsigned __int16)xmmword_1803B3068;
    v6 = (unsigned __int16)xmmword_1803B3068 >> 1;
    if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_1803B3068 + 2 )
    {
      ++v6;
    }
    else
    {
      memcpy_0(lpBuffer, *((const void **)&xmmword_1803B3068 + 1), (unsigned __int16)xmmword_1803B3068);
      lpBuffer[v5 >> 1] = 0;
    }
    return v6;
  }
  return result;
}
