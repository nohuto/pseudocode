/*
 * XREFs of GetFirstAndLastEntryValues @ 0x180107C68
 * Callers:
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180107B40 (GetDynamicTimeZoneInformationEffectiveYears.c)
 * Callees:
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 */

__int64 __fastcall GetFirstAndLastEntryValues(HKEY hKey, _DWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ecx
  BYTE Data[4]; // [rsp+30h] [rbp-18h] BYREF
  BYTE lpData[20]; // [rsp+34h] [rbp-14h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+20h] BYREF

  *(_DWORD *)Data = 0;
  *(_DWORD *)lpData = 0;
  cbData = 4;
  v6 = RegQueryValueExW(hKey, L"FirstEntry", 0LL, 0LL, Data, &cbData);
  if ( !v6 )
  {
    v6 = RegQueryValueExW(hKey, L"LastEntry", 0LL, 0LL, lpData, &cbData);
    if ( !v6 )
    {
      *a2 = *(_DWORD *)Data;
      *a3 = *(_DWORD *)lpData;
    }
  }
  return v6;
}
