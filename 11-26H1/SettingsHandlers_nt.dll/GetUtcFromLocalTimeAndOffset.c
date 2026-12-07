/*
 * XREFs of GetUtcFromLocalTimeAndOffset
 * Callers:
 *     GetTzObservanceInfo
 * Callees:
 *     GetOffsetAtLocalTime
 */

__int64 __fastcall GetUtcFromLocalTimeAndOffset(
        HKEY a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        char a4,
        _SYSTEMTIME *lpSystemTime)
{
  int v5; // edi
  int OffsetAtLocalTime; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+28h] [rbp-30h]
  FILETIME v11; // [rsp+40h] [rbp-18h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-10h] BYREF

  v11.dwLowDateTime = 0;
  v5 = a3;
  FileTime.dwLowDateTime = 0;
  OffsetAtLocalTime = GetOffsetAtLocalTime(a1, a2, a3, a4, &v11, v10, &FileTime);
  v8 = OffsetAtLocalTime;
  if ( OffsetAtLocalTime >= 0 )
  {
    if ( OffsetAtLocalTime != 262657 )
    {
      if ( v11.dwLowDateTime == v5 || OffsetAtLocalTime == 262656 && FileTime.dwLowDateTime == v5 )
      {
        v8 = 0;
      }
      else
      {
        v8 = 262658;
      }
    }
    FileTime = 0LL;
    if ( !SystemTimeToFileTime(a2, &FileTime) )
    {
      return (unsigned int)-2147467259;
    }
    v11 = (FILETIME)(*(_QWORD *)&FileTime + 600000000LL * v5);
    if ( !FileTimeToSystemTime(&v11, lpSystemTime) )
    {
      return (unsigned int)-2147467259;
    }
  }
  return v8;
}
