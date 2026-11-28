/*
 * XREFs of ?s_GetTimeAtMidnight@CSlideshowWorker@@CAJPEA_K@Z @ 0x18058930C
 * Callers:
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x1805890A0 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CSlideshowWorker::s_GetTimeAtMidnight(_FILETIME *a1)
{
  unsigned int v2; // ebx
  _FILETIME FileTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  *a1 = 0LL;
  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  *(_QWORD *)&SystemTime.wHour = 0LL;
  FileTime = 0LL;
  if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
    *a1 = FileTime;
  else
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
