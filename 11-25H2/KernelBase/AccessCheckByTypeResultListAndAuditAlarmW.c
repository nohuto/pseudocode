/*
 * XREFs of AccessCheckByTypeResultListAndAuditAlarmW @ 0x180181350
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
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
  NTSTATUS *v19; // rbx
  __int64 v20; // rdi
  int v21; // eax
  ULONG v23; // eax
  BOOLEAN GenerateOnClose[8]; // [rsp+88h] [rbp-39h] BYREF
  _UNICODE_STRING ObjectNamea; // [rsp+90h] [rbp-31h] BYREF
  _UNICODE_STRING ObjectTypeNamea; // [rsp+A0h] [rbp-21h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-11h] BYREF

  GenerateOnClose[0] = 0;
  DestinationString = 0LL;
  ObjectTypeNamea = 0LL;
  ObjectNamea = 0LL;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  RtlInitUnicodeString(&ObjectTypeNamea, ObjectTypeName);
  RtlInitUnicodeString(&ObjectNamea, ObjectName);
  v19 = (NTSTATUS *)AccessStatusList;
  v20 = ObjectTypeListLength;
  v21 = NtAccessCheckByTypeResultListAndAuditAlarm(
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
  if ( v21 >= 0 )
  {
    if ( ObjectTypeListLength )
    {
      do
      {
        if ( *v19 )
          v23 = RtlNtStatusToDosError(*v19);
        else
          v23 = 0;
        *v19++ = v23;
        --v20;
      }
      while ( v20 );
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v21);
    return 0;
  }
}
