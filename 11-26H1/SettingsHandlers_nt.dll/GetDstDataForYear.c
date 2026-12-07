/*
 * XREFs of GetDstDataForYear
 * Callers:
 *     GetObservanceInfoAtUtcTime
 *     GetOffsetAtLocalTime
 *     GetRTZIForYearInLocalTime
 * Callees:
 *     GetDynamicDstKey
 *     GetFirstAndLastEntryValues
 *     GetRTZI
 *     GetRTZIForYear
 *     memset_0
 */

__int64 __fastcall GetDstDataForYear(HKEY a1, unsigned __int16 a2, unsigned __int16 *a3)
{
  HKEY DynamicDstKey; // rax
  unsigned __int16 *v7; // rbp
  __int64 result; // rax
  unsigned __int16 v9; // dx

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
      if ( a2 > v9 )
      {
        v9 = a2;
        if ( a2 > *v7 )
        {
          v9 = *v7;
        }
      }
      a3[8] = v9;
      return GetRTZIForYear(*((HKEY *)a3 + 1), v9, (BYTE *)a3 + 20);
    }
  }
  else
  {
    a3[8] = 0;
    return GetRTZI(a1, L"TZI", (BYTE *)a3 + 20);
  }
  return result;
}
