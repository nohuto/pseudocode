/*
 * XREFs of GetObservanceInfoAtUtcTime @ 0x18028DFDC
 * Callers:
 *     GetTzObservanceInfo @ 0x18028EBE0 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18028F31C (UtcToTzTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     FindObservanceInfoAtUtcTime @ 0x18028F958 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForYear @ 0x18028FF10 (GetDstDataForYear.c)
 */

__int64 __fastcall GetObservanceInfoAtUtcTime(__int64 a1, const SYSTEMTIME *a2, int a3, _DWORD *a4, void *a5)
{
  int DstDataForYear; // ebx
  int v10; // eax
  __int64 v11; // rax
  _FILETIME FileTime; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-41h]
  unsigned __int16 v16; // [rsp+50h] [rbp-39h]
  int v17; // [rsp+54h] [rbp-35h]
  int v18; // [rsp+5Ch] [rbp-2Dh]
  __int128 v19; // [rsp+60h] [rbp-29h]
  __int128 v20; // [rsp+70h] [rbp-19h]

  memset_0(v14, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(a1, a2->wYear, v14);
  if ( DstDataForYear >= 0 )
  {
    v10 = v16;
    if ( (a3 & 2) != 0 )
    {
      v16 = 0;
      v19 = 0LL;
      v18 = 0;
      v20 = 0LL;
    }
    if ( v10 )
      goto LABEL_10;
    v11 = v19 - v20;
    if ( (_QWORD)v19 == (_QWORD)v20 )
      v11 = *((_QWORD *)&v19 + 1) - *((_QWORD *)&v20 + 1);
    if ( v11 )
    {
LABEL_10:
      FileTime = 0LL;
      SystemTimeToFileTime(a2, &FileTime);
      DstDataForYear = FindObservanceInfoAtUtcTime(
                         (unsigned int)v14,
                         (unsigned int)&FileTime,
                         a3 | 1u,
                         (_DWORD)a4,
                         (__int64)a5);
    }
    else
    {
      *a4 = v17;
      if ( a5 )
        memset_0(a5, 0, 0x230uLL);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)DstDataForYear;
}
