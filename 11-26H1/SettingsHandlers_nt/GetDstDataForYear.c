/*
 * XREFs of GetDstDataForYear @ 0x180239D4C
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x180237DE4 (GetObservanceInfoAtUtcTime.c)
 *     GetOffsetAtLocalTime @ 0x180237F10 (GetOffsetAtLocalTime.c)
 *     GetRTZIForYearInLocalTime @ 0x18023867C (GetRTZIForYearInLocalTime.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     GetDynamicDstKey @ 0x180239E0C (GetDynamicDstKey.c)
 *     GetFirstAndLastEntryValues @ 0x180239E58 (GetFirstAndLastEntryValues.c)
 *     GetRTZI @ 0x18023A6B8 (GetRTZI.c)
 *     GetRTZIForYear @ 0x18023A700 (GetRTZIForYear.c)
 */

__int64 __fastcall GetDstDataForYear(__int64 a1, unsigned __int16 a2, unsigned __int16 *a3)
{
  __int64 DynamicDstKey; // rax
  unsigned __int16 *v7; // rbp
  __int64 result; // rax
  __int64 v9; // rdx

  memset_0(a3, 0, 0x48uLL);
  *a3 = a2;
  DynamicDstKey = GetDynamicDstKey(a1);
  *((_QWORD *)a3 + 1) = DynamicDstKey;
  if ( DynamicDstKey )
  {
    v7 = a3 + 33;
    result = GetFirstAndLastEntryValues(DynamicDstKey, a3 + 32, a3 + 33);
    if ( (int)result >= 0 )
    {
      v9 = a3[32];
      if ( a2 > (unsigned __int16)v9 )
      {
        v9 = a2;
        if ( a2 > *v7 )
          LOWORD(v9) = *v7;
      }
      a3[8] = v9;
      return GetRTZIForYear(*((_QWORD *)a3 + 1), v9, a3 + 10);
    }
  }
  else
  {
    a3[8] = 0;
    return GetRTZI(a1, L"TZI", a3 + 10);
  }
  return result;
}
