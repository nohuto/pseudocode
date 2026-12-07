/*
 * XREFs of GetObservanceInfoAtUtcTime
 * Callers:
 *     GetTzObservanceInfo
 *     UtcToTzTime
 * Callees:
 *     __security_check_cookie
 *     FindObservanceInfoAtUtcTime
 *     GetDstDataForYear
 *     memcmp_0
 *     memset_0
 */

__int64 __fastcall GetObservanceInfoAtUtcTime(HKEY a1, const SYSTEMTIME *a2, int a3, int *a4, void *a5)
{
  int DstDataForYear; // ebx
  int v10; // eax
  __int64 v12; // [rsp+28h] [rbp-61h]
  _FILETIME FileTime; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 v14; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-41h]
  unsigned __int16 v16; // [rsp+50h] [rbp-39h]
  int v17; // [rsp+54h] [rbp-35h]
  int v18; // [rsp+5Ch] [rbp-2Dh]
  __int128 Buf1; // [rsp+60h] [rbp-29h] BYREF
  __int128 Buf2; // [rsp+70h] [rbp-19h] BYREF

  memset_0(&v14, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(a1, a2->wYear, &v14);
  if ( DstDataForYear >= 0 )
  {
    v10 = v16;
    if ( (a3 & 2) != 0 )
    {
      v16 = 0;
      Buf1 = 0LL;
      v18 = 0;
      Buf2 = 0LL;
    }
    if ( v10 || memcmp_0(&Buf1, &Buf2, 0x10uLL) )
    {
      FileTime = 0LL;
      SystemTimeToFileTime(a2, &FileTime);
      DstDataForYear = FindObservanceInfoAtUtcTime(
                         (__int64)&v14,
                         (unsigned __int64 *)&FileTime,
                         a3 | 1u,
                         a4,
                         (__int64)a5,
                         v12);
    }
    else
    {
      *a4 = v17;
      if ( a5 )
      {
        memset_0(a5, 0, 0x230uLL);
      }
    }
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return (unsigned int)DstDataForYear;
}
