/*
 * XREFs of GetDstDataForYear @ 0x18028FF10
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x18028DFDC (GetObservanceInfoAtUtcTime.c)
 *     GetOffsetAtLocalTime @ 0x18028E108 (GetOffsetAtLocalTime.c)
 *     GetRTZIForYearInLocalTime @ 0x18028E86C (GetRTZIForYearInLocalTime.c)
 * Callees:
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     GetDWordRegValue @ 0x18028DEFC (GetDWordRegValue.c)
 *     GetDynamicDstKey @ 0x18028FFFC (GetDynamicDstKey.c)
 *     GetRTZI @ 0x180290848 (GetRTZI.c)
 *     GetRTZIForYear @ 0x180290890 (GetRTZIForYear.c)
 */

__int64 __fastcall GetDstDataForYear(__int64 a1, unsigned __int16 a2, unsigned __int16 *a3)
{
  HKEY DynamicDstKey; // rax
  HKEY v7; // rbp
  unsigned int v8; // esi
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x48uLL);
  *a3 = a2;
  DynamicDstKey = (HKEY)GetDynamicDstKey(a1);
  *((_QWORD *)a3 + 1) = DynamicDstKey;
  v7 = DynamicDstKey;
  if ( !DynamicDstKey )
  {
    a3[8] = 0;
    return (unsigned int)GetRTZI(a1, L"TZI", a3 + 10);
  }
  v13 = 0;
  v14 = 0;
  v8 = -2147220989;
  if ( GetDWordRegValue(DynamicDstKey, (const WCHAR *)L"FirstEntry", (BYTE *)&v13)
    && GetDWordRegValue(v7, (const WCHAR *)L"LastEntry", (BYTE *)&v14) )
  {
    v9 = v13;
    v10 = v14;
    a3[33] = v14;
    a3[32] = v9;
    if ( a2 > (unsigned __int16)v9 )
    {
      if ( a2 > v10 )
        a2 = v10;
      v9 = a2;
    }
    a3[8] = v9;
    return (unsigned int)GetRTZIForYear(*((_QWORD *)a3 + 1), v9, a3 + 10);
  }
  return v8;
}
