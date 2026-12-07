/*
 * XREFs of SmpPlatformBinaryTableExists
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 */

bool SmpPlatformBinaryTableExists()
{
  ULONG ReturnLength; // [rsp+20h] [rbp-38h] BYREF
  _DWORD SystemInformation[3]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v3; // [rsp+34h] [rbp-24h]

  SystemInformation[0] = 1094930505;
  ReturnLength = 0;
  v3 = 0LL;
  SystemInformation[1] = 1;
  SystemInformation[2] = 1414546007;
  return NtQuerySystemInformation(SystemFirmwareTableInformation, SystemInformation, 0x14u, &ReturnLength) == STATUS_BUFFER_TOO_SMALL;
}
