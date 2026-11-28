/*
 * XREFs of GetRTZI @ 0x180290848
 * Callers:
 *     GetTimeZoneInfoDetails @ 0x18028E1F0 (GetTimeZoneInfoDetails.c)
 *     GetDstDataForYear @ 0x18028FF10 (GetDstDataForYear.c)
 *     GetRTZIForYear @ 0x180290890 (GetRTZIForYear.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRTZI(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 44;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) != 0 ? 0x80040203 : 0;
}
