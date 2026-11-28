/*
 * XREFs of LocalFileTimeToLocalSystemTime @ 0x180096C60
 * Callers:
 *     <none>
 * Callees:
 *     GetTzSpecificTimeBias @ 0x180097350 (GetTzSpecificTimeBias.c)
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x1800986E0 (LocalFileTimeToLocalSystemTimeInternal.c)
 */

BOOL __cdecl LocalFileTimeToLocalSystemTime(
        const TIME_ZONE_INFORMATION *timeZoneInformation,
        const FILETIME *localFileTime,
        SYSTEMTIME *localSystemTime)
{
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  return (unsigned int)LocalFileTimeToLocalSystemTimeInternal(localFileTime, &v7, 0LL)
      && (unsigned int)GetTzSpecificTimeBias(timeZoneInformation, localFileTime, (unsigned __int16)v7, &v8)
      && LocalFileTimeToLocalSystemTimeInternal(localFileTime, localSystemTime, &v8) != 0;
}
