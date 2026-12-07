/*
 * XREFs of RaidLoadATADeviceIdMappings
 * Callers:
 *     DllInitialize
 * Callees:
 *     __security_check_cookie
 *     RaidAddATADeviceIdMapping
 *     RaidAllocatePool
 */

void RaidLoadATADeviceIdMappings()
{
  ULONG Length; // esi
  char *Pool; // rbx
  ULONG v2; // edi
  NTSTATUS v3; // eax
  ULONG ResultLength; // [rsp+38h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-21h] BYREF
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+7h] BYREF
  GUID Guid; // [rsp+98h] [rbp+37h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  Guid = 0LL;
  DestinationString = 0LL;
  GuidString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\ATADeviceIdMappings");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    Length = 20;
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x14uLL, 0x48536152u, 0LL);
    if ( Pool )
    {
      v2 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v3 = ZwEnumerateValueKey(KeyHandle, v2, KeyValueFullInformation, Pool, Length, &ResultLength);
          if ( v3 < 0 )
          {
            break;
          }
          if ( *((_DWORD *)Pool + 4) == 76 )
          {
            *(_DWORD *)&GuidString.Length = 4980812;
            GuidString.Buffer = (wchar_t *)(Pool + 20);
            if ( RtlGUIDFromString(&GuidString, &Guid) >= 0 )
            {
              ExAcquireResourceExclusiveLite(&ATADeviceIdListLock, 1u);
              RaidAddATADeviceIdMapping(&Pool[*((unsigned int *)Pool + 2)], *((_DWORD *)Pool + 3), (STRING *)&Guid);
              ExReleaseResourceLite(&ATADeviceIdListLock);
            }
          }
          ++v2;
        }
        if ( v3 != STATUS_BUFFER_OVERFLOW && v3 != STATUS_BUFFER_TOO_SMALL )
        {
          break;
        }
        Length = ResultLength;
        ExFreePoolWithTag(Pool, 'HSaR');
        Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, Length, 0x48536152u, 0LL);
        if ( !Pool )
        {
          goto LABEL_14;
        }
      }
      ExFreePoolWithTag(Pool, 'HSaR');
    }
  }
LABEL_14:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
}
