/*
 * XREFs of AccessCheckByTypeResultListAndAuditAlarmByHandleW @ 0x180181170
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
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
  int v20; // eax
  __int64 i; // rbx
  NTSTATUS v23; // ecx
  ULONG v24; // eax
  BOOLEAN GenerateOnClose[8]; // [rsp+90h] [rbp-41h] BYREF
  _UNICODE_STRING v26; // [rsp+98h] [rbp-39h] BYREF
  _UNICODE_STRING ObjectTypeNamea; // [rsp+A8h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-19h] BYREF

  GenerateOnClose[0] = 0;
  DestinationString = 0LL;
  ObjectTypeNamea = 0LL;
  v26 = 0LL;
  RtlInitUnicodeString(&DestinationString, SubsystemName);
  RtlInitUnicodeString(&ObjectTypeNamea, ObjectTypeName);
  RtlInitUnicodeString(&v26, ObjectName);
  v20 = NtAccessCheckByTypeResultListAndAuditAlarmByHandle(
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
  if ( v20 >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < ObjectTypeListLength; i = (unsigned int)(i + 1) )
    {
      v23 = AccessStatusList[i];
      if ( v23 )
        v24 = RtlNtStatusToDosError(v23);
      else
        v24 = 0;
      AccessStatusList[i] = v24;
    }
    return 1;
  }
  else
  {
    BaseSetLastNTError(v20);
    return 0;
  }
}
