/*
 * XREFs of AccessCheckByTypeResultListAndAuditAlarmW @ 0x1801812E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckByTypeResultListAndAuditAlarmW(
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
        LPDWORD GrantedAccessList,
        LPDWORD AccessStatusList,
        LPBOOL pfGenerateOnClose)
{
  int v19; // eax
  __int64 i; // rbx
  NTSTATUS v22; // ecx
  ULONG v23; // eax
  BOOLEAN GenerateOnClose[8]; // [rsp+80h] [rbp-41h] BYREF
  _UNICODE_STRING ObjectNamea; // [rsp+88h] [rbp-39h] BYREF
  _UNICODE_STRING ObjectTypeNamea; // [rsp+98h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-19h] BYREF

  GenerateOnClose[0] = 0;
  DestinationString = 0LL;
  ObjectTypeNamea = 0LL;
  ObjectNamea = 0LL;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  RtlInitUnicodeString(&ObjectTypeNamea, ObjectTypeName);
  RtlInitUnicodeString(&ObjectNamea, ObjectName);
  v19 = NtAccessCheckByTypeResultListAndAuditAlarm(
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
          GrantedAccessList,
          (PNTSTATUS)AccessStatusList,
          GenerateOnClose);
  *pfGenerateOnClose = GenerateOnClose[0];
  if ( v19 >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < ObjectTypeListLength; i = (unsigned int)(i + 1) )
    {
      v22 = AccessStatusList[i];
      if ( v22 )
        v23 = RtlNtStatusToDosError(v22);
      else
        v23 = 0;
      AccessStatusList[i] = v23;
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v19);
    return 0;
  }
}
