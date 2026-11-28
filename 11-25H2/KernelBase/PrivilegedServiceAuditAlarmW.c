/*
 * XREFs of PrivilegedServiceAuditAlarmW @ 0x180181B70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall PrivilegedServiceAuditAlarmW(
        LPCWSTR SubsystemName,
        LPCWSTR ServiceName,
        HANDLE ClientToken,
        PPRIVILEGE_SET Privileges,
        BOOL AccessGranted)
{
  int v8; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING SubsystemNamea; // [rsp+40h] [rbp-18h] BYREF

  SubsystemNamea = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&SubsystemNamea, SubsystemName);
  RtlInitUnicodeString(&DestinationString, ServiceName);
  v8 = NtPrivilegedServiceAuditAlarm(&SubsystemNamea, &DestinationString, ClientToken, Privileges, AccessGranted);
  if ( v8 >= 0 )
    return 1;
  BaseSetLastNTError(v8);
  return 0;
}
