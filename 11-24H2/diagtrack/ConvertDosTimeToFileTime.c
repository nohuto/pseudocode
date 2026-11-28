/*
 * XREFs of ConvertDosTimeToFileTime @ 0x1802F0168
 * Callers:
 *     SetFileTimeStamp @ 0x1802EFA9C (SetFileTimeStamp.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 */

__int64 __fastcall ConvertDosTimeToFileTime(__int64 a1, unsigned __int16 a2, _FILETIME *a3)
{
  int v3; // r10d
  unsigned int v4; // r10d
  signed int LastError; // eax
  __int64 v6; // rcx
  unsigned int v7; // r10d
  SYSTEMTIME SystemTime; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 )
  {
    SystemTime.wDayOfWeek = 0;
    SystemTime.wMilliseconds = 0;
    SystemTime.wYear = (a2 >> 9) + 1980;
    SystemTime.wDay = a2 & 0x1F;
    SystemTime.wMonth = (a2 >> 5) & 0xF;
    SystemTime.wHour = (unsigned __int16)a1 >> 11;
    SystemTime.wMinute = ((unsigned __int16)a1 >> 5) & 0x3F;
    SystemTime.wSecond = 2 * (a1 & 0x1F);
    *a3 = 0LL;
    if ( SystemTimeToFileTime(&SystemTime, a3) )
      return 0;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    LogErrorFxn(v6, v7);
    if ( v3 >= 0 )
      return 0;
  }
  else
  {
    v3 = -2147024809;
  }
  LogErrorFxn(a1, (unsigned int)v3);
  return v4;
}
