/*
 * XREFs of SheGetDirA @ 0x180243CC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     SheGetDirW @ 0x180243D78 (SheGetDirW.c)
 */

__int64 __fastcall SheGetDirA(unsigned int a1, CHAR *a2)
{
  unsigned int DirW; // ebx
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-238h] BYREF
  WCHAR WideCharStr[264]; // [rsp+50h] [rbp-228h] BYREF

  memset_0(WideCharStr, 0, 0x208uLL);
  UsedDefaultChar = 0;
  if ( !a2 )
    return 1LL;
  DirW = SheGetDirW(a1, WideCharStr);
  if ( !DirW )
    WideCharToMultiByte(0, 0, WideCharStr, -1, a2, 260, 0LL, &UsedDefaultChar);
  return DirW;
}
