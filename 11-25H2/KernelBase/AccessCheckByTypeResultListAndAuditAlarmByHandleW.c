/*
 * XREFs of AccessCheckByTypeResultListAndAuditAlarmByHandleW @ 0x1801811D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall AccessCheckByTypeResultListAndAuditAlarmByHandleW(
        LPCWSTR SubsystemName,
        LPVOID HandleId,
        HANDLE ClientToken,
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
  NTSTATUS *v20; // rbx
  int v21; // eax
  __int64 v23; // rdi
  ULONG v24; // eax
  BOOLEAN GenerateOnClose[8]; // [rsp+98h] [rbp-39h] BYREF
  _UNICODE_STRING v26; // [rsp+A0h] [rbp-31h] BYREF
  _UNICODE_STRING ObjectTypeNamea; // [rsp+B0h] [rbp-21h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-11h] BYREF

  GenerateOnClose[0] = 0;
  DestinationString = 0LL;
  ObjectTypeNamea = 0LL;
  v26 = 0LL;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  RtlInitUnicodeString(&ObjectTypeNamea, ObjectTypeName);
  RtlInitUnicodeString(&v26, ObjectName);
  v20 = (NTSTATUS *)AccessStatusList;
  v21 = NtAccessCheckByTypeResultListAndAuditAlarmByHandle(
          &DestinationString,
          HandleId,
          ClientToken,
          &ObjectTypeNamea,
          &v26,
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
      v23 = ObjectTypeListLength;
      do
      {
        if ( *v20 )
          v24 = RtlNtStatusToDosError(*v20);
        else
          v24 = 0;
        *v20++ = v24;
        --v23;
      }
      while ( v23 );
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v21);
    return 0;
  }
}
