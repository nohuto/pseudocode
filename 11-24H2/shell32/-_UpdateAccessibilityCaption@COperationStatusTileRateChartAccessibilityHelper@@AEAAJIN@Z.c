/*
 * XREFs of ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x1803C10F8
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800CE91C (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CF888 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

int __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateAccessibilityCaption(
        WCHAR *this,
        unsigned int a2,
        double a3)
{
  int v3; // edi
  __int64 v6; // rbx
  WCHAR *v7; // rax
  UINT v8; // ecx
  int result; // eax
  WCHAR Value[8]; // [rsp+30h] [rbp-78h] BYREF
  WCHAR NumberStr[32]; // [rsp+40h] [rbp-68h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 3) != 2 )
  {
    NumberStr[0] = 0;
    result = StrFormatByteSizeEx((unsigned int)(int)a3, 1, NumberStr, 0x1Fu);
    if ( result < 0 )
      return result;
    v7 = NumberStr;
    v8 = 33180;
    return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
  }
  if ( a3 >= 0.995 )
  {
    NumberStr[0] = 0;
    v6 = (unsigned int)(int)(a3 + 0.5);
    v7 = (WCHAR *)AddCommas(v6, NumberStr, 21LL);
    LOBYTE(v3) = (_DWORD)v6 != 1;
    v8 = v3 + 33181;
    return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
  }
  Value[0] = 0;
  result = StringCchPrintfW(Value, 5LL, L"%0.2f", a3);
  if ( result >= 0 )
  {
    NumberStr[0] = 0;
    if ( GetNumberFormatEx(0LL, 0, Value, 0LL, NumberStr, 13) || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v7 = NumberStr;
      v8 = 33183;
      return _FormatMessageFromId(v8, this + 28, 0x104u, a2, v7);
    }
  }
  return result;
}
