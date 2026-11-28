/*
 * XREFs of ObjectDeleteAuditAlarmW @ 0x180181A70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall ObjectDeleteAuditAlarmW(LPCWSTR SubsystemName, LPVOID HandleId, BOOL GenerateOnClose)
{
  BOOLEAN v4; // bl
  int v5; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v4 = GenerateOnClose;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  v5 = NtDeleteObjectAuditAlarm(&DestinationString, HandleId, v4);
  if ( v5 >= 0 )
    return 1;
  BaseSetLastNTError(v5);
  return 0;
}
