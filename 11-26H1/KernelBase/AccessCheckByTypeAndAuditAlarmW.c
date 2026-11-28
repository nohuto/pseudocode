/*
 * XREFs of AccessCheckByTypeAndAuditAlarmW @ 0x180180F60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckByTypeAndAuditAlarmW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        LPCWSTR ObjectTypeName,
        LPCWSTR ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID PrincipalSelfSid,
        DWORD DesiredAccess,
        AUDIT_EVENT_TYPE AuditType,
        DWORD Flags,
        POBJECT_TYPE_LIST ObjectTypeList,
        DWORD ObjectTypeListLength,
        PGENERIC_MAPPING GenericMapping,
        BOOL ObjectCreation,
        LPDWORD GrantedAccess,
        LPBOOL AccessStatus,
        LPBOOL pfGenerateOnClose)
{
  int v19; // eax
  NTSTATUS v21; // ecx
  BOOLEAN GenerateOnClose[4]; // [rsp+80h] [rbp-41h] BYREF
  NTSTATUS v23; // [rsp+84h] [rbp-3Dh] BYREF
  _UNICODE_STRING ObjectNamea; // [rsp+88h] [rbp-39h] BYREF
  _UNICODE_STRING ObjectTypeNamea; // [rsp+98h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-19h] BYREF

  v23 = 0;
  GenerateOnClose[0] = 0;
  DestinationString = 0LL;
  ObjectTypeNamea = 0LL;
  ObjectNamea = 0LL;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  RtlInitUnicodeString(&ObjectTypeNamea, ObjectTypeName);
  RtlInitUnicodeString(&ObjectNamea, ObjectName);
  v19 = NtAccessCheckByTypeAndAuditAlarm(
          &DestinationString,
          HandleId,
          &ObjectTypeNamea,
          &ObjectNamea,
          SecurityDescriptor,
          PrincipalSelfSid,
          DesiredAccess,
          AuditType,
          Flags,
          ObjectTypeList,
          ObjectTypeListLength,
          GenericMapping,
          ObjectCreation,
          GrantedAccess,
          &v23,
          GenerateOnClose);
  *pfGenerateOnClose = GenerateOnClose[0];
  if ( v19 >= 0 )
  {
    v21 = v23;
    if ( v23 >= 0 )
    {
      *AccessStatus = 1;
    }
    else
    {
      *AccessStatus = 0;
      BaseSetLastNTError(v21);
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v19);
    return 0;
  }
}
