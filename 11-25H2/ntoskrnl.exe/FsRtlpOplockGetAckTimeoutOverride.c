/*
 * XREFs of FsRtlpOplockGetAckTimeoutOverride
 * Callers:
 *     FsRtlInitializeOplockPerf
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 FsRtlpOplockGetAckTimeoutOverride()
{
  _DWORD *PoolWithTag; // rbx
  ULONG Length; // esi
  NTSTATUS v2; // edi
  NTSTATUS v4; // eax
  unsigned __int64 v5; // rax
  HANDLE KeyHandle; // [rsp+38h] [rbp-69h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-49h] BYREF
  _BYTE KeyValueInformation[96]; // [rsp+88h] [rbp-19h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  PoolWithTag = KeyValueInformation;
  *(&ObjectAttributes.Length + 1) = 0;
  Length = 84;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"OplockLowPrivilegeAckTimeoutMs");
    while ( 1 )
    {
      ResultLength = 0;
      v2 = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             PoolWithTag,
             Length,
             &ResultLength);
      if ( v2 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( PoolWithTag != (_DWORD *)KeyValueInformation )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
      Length *= 2;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, Length, 'trSF');
      if ( !PoolWithTag )
      {
        v2 = STATUS_NO_MEMORY;
        goto LABEL_8;
      }
    }
    if ( v2 >= 0 )
    {
      ZwClose(KeyHandle);
      KeyHandle = 0LL;
      if ( PoolWithTag[1] != 4 )
      {
        goto LABEL_10;
      }
      v5 = (unsigned int)PoolWithTag[3];
      if ( (unsigned int)v5 <= 0xFA )
      {
        g_OplockAckTimeoutMs = 250LL;
        goto LABEL_10;
      }
      g_OplockAckTimeoutMs = (unsigned int)PoolWithTag[3];
      if ( v5 < 0xEA60 )
      {
        goto LABEL_10;
      }
      g_OplockAckTimeoutMs = 60000LL;
    }
    else
    {
      v4 = 0;
      if ( v2 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        v4 = v2;
      }
      v2 = v4;
    }
  }
LABEL_8:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
LABEL_10:
  if ( PoolWithTag != (_DWORD *)KeyValueInformation )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return (unsigned int)v2;
}
