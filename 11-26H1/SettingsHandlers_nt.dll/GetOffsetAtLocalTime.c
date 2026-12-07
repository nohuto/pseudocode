/*
 * XREFs of GetOffsetAtLocalTime
 * Callers:
 *     GetUtcFromLocalTimeAndOffset
 * Callees:
 *     __security_check_cookie
 *     FindOffsetAtLocalTime
 *     GetDstDataForYear
 *     memset_0
 */

__int64 __fastcall GetOffsetAtLocalTime(
        HKEY a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        char a4,
        _DWORD *a5,
        int a6,
        _DWORD *a7)
{
  int DstDataForYear; // ebx
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-98h]
  unsigned __int16 v14; // [rsp+30h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-80h]
  __int16 v16; // [rsp+40h] [rbp-78h]
  int v17; // [rsp+4Ch] [rbp-6Ch]
  __int128 v18; // [rsp+50h] [rbp-68h]
  __int128 v19; // [rsp+60h] [rbp-58h]

  memset_0(&v14, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(a1, a2->wYear, &v14);
  if ( DstDataForYear >= 0 )
  {
    if ( (a4 & 2) != 0 )
    {
      v16 = 0;
      v18 = 0LL;
      v17 = 0;
      v19 = 0LL;
    }
    DstDataForYear = FindOffsetAtLocalTime((__int64)&v14, a2, v11, a5, v13, a7);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return (unsigned int)DstDataForYear;
}
