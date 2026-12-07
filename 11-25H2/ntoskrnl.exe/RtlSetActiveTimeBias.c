/*
 * XREFs of RtlSetActiveTimeBias
 * Callers:
 *     ExpRefreshTimeZoneInformation
 * Callees:
 *     memset_0
 *     RtlpGetTimeZoneInfoHandle
 *     RtlpQueryRegistryValues
 *     RtlWriteRegistryValue
 *     ZwClose
 */

int __fastcall RtlSetActiveTimeBias(int a1)
{
  int result; // eax
  int RegistryValues; // ebx
  ULONG ValueData; // [rsp+20h] [rbp-39h]
  int v4[4]; // [rsp+30h] [rbp-29h] BYREF
  const WCHAR *v5; // [rsp+40h] [rbp-19h]
  int *v6; // [rsp+48h] [rbp-11h]
  int v7; // [rsp+50h] [rbp-9h]
  int v8; // [rsp+C0h] [rbp+67h] BYREF
  int v9; // [rsp+C8h] [rbp+6Fh] BYREF
  PCWSTR Path; // [rsp+D0h] [rbp+77h] BYREF

  v8 = a1;
  Path = 0LL;
  v9 = 0;
  result = RtlpGetTimeZoneInfoHandle(1, (HANDLE *)&Path);
  if ( result >= 0 )
  {
    memset_0(v4, 0, 0x70uLL);
    v6 = &v9;
    v4[2] = 292;
    v5 = L"ActiveTimeBias";
    v7 = 0x4000000;
    RegistryValues = RtlpQueryRegistryValues(0x40000000, Path, (__int64)v4, 0LL, ValueData, 1);
    if ( RegistryValues < 0 || v9 != v8 )
    {
      RegistryValues = RtlWriteRegistryValue(0x40000000u, Path, L"ActiveTimeBias", 4u, &v8, 4u);
    }
    ZwClose((HANDLE)Path);
    return RegistryValues;
  }
  return result;
}
