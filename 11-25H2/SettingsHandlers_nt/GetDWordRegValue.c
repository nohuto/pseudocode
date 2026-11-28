/*
 * XREFs of GetDWordRegValue @ 0x18028DEFC
 * Callers:
 *     CheckDstDisabledSetting @ 0x18028D96C (CheckDstDisabledSetting.c)
 *     GetTimeZoneInfoDetails @ 0x18028E1F0 (GetTimeZoneInfoDetails.c)
 *     GetDstDataForYear @ 0x18028FF10 (GetDstDataForYear.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetDWordRegValue(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 4;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) == 0;
}
