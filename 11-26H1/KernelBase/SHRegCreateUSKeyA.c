/*
 * XREFs of SHRegCreateUSKeyA @ 0x180138360
 * Callers:
 *     SHRegSetUSValueA @ 0x180143310 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     SHRegCreateUSKeyW @ 0x18006F2D0 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegCreateUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        DWORD dwFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegCreateUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, dwFlags);
  else
    return NtCurrentTeb()->LastErrorValue;
}
