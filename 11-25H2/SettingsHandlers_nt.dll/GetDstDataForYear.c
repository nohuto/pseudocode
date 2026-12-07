/*
 * XREFs of GetDstDataForYear
 * Callers:
 *     GetObservanceInfoAtUtcTime
 *     GetOffsetAtLocalTime
 *     GetRTZIForYearInLocalTime
 * Callees:
 *     GetDWordRegValue
 *     GetDynamicDstKey
 *     GetRTZI
 *     GetRTZIForYear
 *     memset_0
 */

__int64 __fastcall GetDstDataForYear(HKEY a1, unsigned __int16 a2, unsigned __int16 *a3)
{
  HKEY DynamicDstKey; // rax
  HKEY v7; // rbp
  unsigned int v8; // esi
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // ax
  int v13; // [rsp+48h] [rbp+10h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x48uLL);
  *a3 = a2;
  DynamicDstKey = GetDynamicDstKey(a1);
  *((_QWORD *)a3 + 1) = DynamicDstKey;
  v7 = DynamicDstKey;
  if ( !DynamicDstKey )
  {
    a3[8] = 0;
    return (unsigned int)GetRTZI(a1, L"TZI", (BYTE *)a3 + 20);
  }
  v13 = 0;
  v14 = 0;
  v8 = -2147220989;
  if ( GetDWordRegValue(DynamicDstKey, L"FirstEntry", (BYTE *)&v13) && GetDWordRegValue(v7, L"LastEntry", (BYTE *)&v14) )
  {
    v9 = v13;
    v10 = v14;
    a3[33] = v14;
    a3[32] = v9;
    if ( a2 > v9 )
    {
      if ( a2 > v10 )
      {
        a2 = v10;
      }
      v9 = a2;
    }
    a3[8] = v9;
    return (unsigned int)GetRTZIForYear(*((HKEY *)a3 + 1), v9, (BYTE *)a3 + 20);
  }
  return v8;
}
