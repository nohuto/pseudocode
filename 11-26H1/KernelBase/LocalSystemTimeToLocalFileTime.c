/*
 * XREFs of LocalSystemTimeToLocalFileTime @ 0x18009A520
 * Callers:
 *     <none>
 * Callees:
 *     GetTzSpecificTimeBias @ 0x180097350 (GetTzSpecificTimeBias.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180099CC0 (LocalSystemTimeToLocalFileTimeInternal.c)
 */

BOOL __cdecl LocalSystemTimeToLocalFileTime(
        const TIME_ZONE_INFORMATION *timeZoneInformation,
        const SYSTEMTIME *localSystemTime,
        FILETIME *localFileTime)
{
  SYSTEMTIME v3; // xmm0
  SYSTEMTIME v8; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = *localSystemTime;
  v9.QuadPart = 0LL;
  v10 = 0LL;
  v8 = v3;
  if ( (unsigned __int16)WORD2(*(_QWORD *)&localSystemTime->wHour) == 60 )
    v8.wSecond = 59;
  return (unsigned int)LocalSystemTimeToLocalFileTimeInternal(&v8, &v9, 0LL)
      && (unsigned int)GetTzSpecificTimeBias((__int64)timeZoneInformation, &v9, v8.wYear, &v10)
      && LocalSystemTimeToLocalFileTimeInternal(localSystemTime, localFileTime, (__int64)&v10) != 0;
}
