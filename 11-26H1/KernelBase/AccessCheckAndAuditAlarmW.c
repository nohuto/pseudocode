/*
 * XREFs of AccessCheckAndAuditAlarmW @ 0x1800CEA10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckAndAuditAlarmW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        LPWSTR ObjectTypeName,
        LPWSTR ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        DWORD DesiredAccess,
        PGENERIC_MAPPING GenericMapping,
        BOOL ObjectCreation,
        LPDWORD GrantedAccess,
        LPBOOL AccessStatus,
        LPBOOL pfGenerateOnClose)
{
  int v14; // eax
  NTSTATUS v15; // ecx
  BOOLEAN GenerateOnClose[4]; // [rsp+60h] [rbp-48h] BYREF
  NTSTATUS v18; // [rsp+64h] [rbp-44h] BYREF
  _UNICODE_STRING ObjectNamea; // [rsp+68h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-30h] BYREF
  _UNICODE_STRING SubsystemNamea; // [rsp+88h] [rbp-20h] BYREF

  v18 = 0;
  GenerateOnClose[0] = 0;
  SubsystemNamea = 0LL;
  DestinationString = 0LL;
  ObjectNamea = 0LL;
  RtlInitUnicodeString(&SubsystemNamea, SubsystemName);
  RtlInitUnicodeString(&DestinationString, ObjectTypeName);
  RtlInitUnicodeString(&ObjectNamea, ObjectName);
  v14 = NtAccessCheckAndAuditAlarm(
          &SubsystemNamea,
          HandleId,
          &DestinationString,
          &ObjectNamea,
          SecurityDescriptor,
          DesiredAccess,
          GenericMapping,
          ObjectCreation,
          GrantedAccess,
          &v18,
          GenerateOnClose);
  *pfGenerateOnClose = GenerateOnClose[0];
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    return 0;
  }
  else
  {
    v15 = v18;
    if ( v18 < 0 )
    {
      *AccessStatus = 0;
      BaseSetLastNTError(v15);
    }
    else
    {
      *AccessStatus = 1;
    }
    return 1;
  }
}
