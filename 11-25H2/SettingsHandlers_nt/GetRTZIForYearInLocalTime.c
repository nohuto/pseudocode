/*
 * XREFs of GetRTZIForYearInLocalTime @ 0x18028E86C
 * Callers:
 *     SetSystemTimeZone @ 0x18028EE78 (SetSystemTimeZone.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     GetDstDataForYear @ 0x18028FF10 (GetDstDataForYear.c)
 */

__int64 __fastcall GetRTZIForYearInLocalTime(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  int DstDataForYear; // ebx
  int v7; // ecx
  __int128 v8; // xmm1
  __int64 v9; // xmm0_8
  _BYTE v11[8]; // [rsp+20h] [rbp-78h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-70h]
  __int128 v13; // [rsp+34h] [rbp-64h]
  __int128 v14; // [rsp+44h] [rbp-54h]
  __int64 v15; // [rsp+54h] [rbp-44h]
  int v16; // [rsp+5Ch] [rbp-3Ch]

  memset_0(v11, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(a1, a2, v11);
  if ( DstDataForYear >= 0 )
  {
    v7 = v16;
    v8 = v14;
    *(_OWORD *)a3 = v13;
    v9 = v15;
    *(_OWORD *)(a3 + 16) = v8;
    *(_QWORD *)(a3 + 32) = v9;
    *(_DWORD *)(a3 + 40) = v7;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)DstDataForYear;
}
