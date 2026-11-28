/*
 * XREFs of GetObservanceInfoAtUtcTime @ 0x180237DE4
 * Callers:
 *     GetTzObservanceInfo @ 0x180238A08 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x180239144 (UtcToTzTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     FindObservanceInfoAtUtcTime @ 0x18023979C (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForYear @ 0x180239D4C (GetDstDataForYear.c)
 */

__int64 __fastcall GetObservanceInfoAtUtcTime(__int64 a1, const SYSTEMTIME *a2, int a3, _DWORD *a4, void *a5)
{
  int DstDataForYear; // ebx
  int v10; // eax
  _FILETIME FileTime; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-41h]
  unsigned __int16 v15; // [rsp+50h] [rbp-39h]
  int v16; // [rsp+54h] [rbp-35h]
  int v17; // [rsp+5Ch] [rbp-2Dh]
  __int128 Buf1; // [rsp+60h] [rbp-29h] BYREF
  __int128 Buf2; // [rsp+70h] [rbp-19h] BYREF

  memset_0(v13, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(a1, a2->wYear, v13);
  if ( DstDataForYear >= 0 )
  {
    v10 = v15;
    if ( (a3 & 2) != 0 )
    {
      v15 = 0;
      Buf1 = 0LL;
      v17 = 0;
      Buf2 = 0LL;
    }
    if ( v10 || memcmp_0(&Buf1, &Buf2, 0x10uLL) )
    {
      FileTime = 0LL;
      SystemTimeToFileTime(a2, &FileTime);
      DstDataForYear = FindObservanceInfoAtUtcTime(
                         (unsigned int)v13,
                         (unsigned int)&FileTime,
                         a3 | 1u,
                         (_DWORD)a4,
                         (__int64)a5);
    }
    else
    {
      *a4 = v16;
      if ( a5 )
        memset_0(a5, 0, 0x230uLL);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)DstDataForYear;
}
