/*
 * XREFs of GetRTZIForYear @ 0x180290890
 * Callers:
 *     GetDstDataForNextYear @ 0x18028FE74 (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x18028FEC8 (GetDstDataForPreviousYear.c)
 *     GetDstDataForYear @ 0x18028FF10 (GetDstDataForYear.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _itow_s @ 0x18005E71A (_itow_s.c)
 *     GetRTZI @ 0x180290848 (GetRTZI.c)
 */

__int64 __fastcall GetRTZIForYear(HKEY a1, unsigned __int16 a2, BYTE *a3)
{
  unsigned int v5; // ebx
  wchar_t Buffer[8]; // [rsp+20h] [rbp-38h] BYREF

  v5 = -2147467259;
  if ( !itow_s(a2, Buffer, 5uLL, 10) )
    return (unsigned int)GetRTZI(a1, (const WCHAR *)Buffer, a3);
  return v5;
}
