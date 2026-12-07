/*
 * XREFs of WheaPersistBadPageToRegistry
 * Callers:
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 *     WheapProcessEfiBadMemoryPage
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     WheaLogInternalEvent
 *     WheapInsertPageToList
 *     ZwClose
 *     ZwCreateKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall WheaPersistBadPageToRegistry(unsigned __int64 a1)
{
  NTSTATUS v2; // ebx
  NTSTATUS v3; // eax
  char *Pool2; // rdi
  char *v5; // rbx
  unsigned int v6; // ecx
  ULONG v7; // ebx
  SIZE_T v8; // rsi
  unsigned int v9; // eax
  SIZE_T v10; // rbx
  unsigned int v12; // [rsp+40h] [rbp-59h] BYREF
  ULONG ResultLength; // [rsp+44h] [rbp-55h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-51h] BYREF
  UNICODE_STRING ValueName; // [rsp+50h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-29h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+A0h] [rbp+7h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  ValueName = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset(&Entry, 0, sizeof(Entry));
  KeyHandle = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WHEA");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, L"BadPages");
    v3 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, 0LL, 0, &ResultLength);
    v2 = v3;
    if ( v3 != STATUS_BUFFER_TOO_SMALL && v3 != STATUS_BUFFER_OVERFLOW )
    {
      if ( v3 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
LABEL_21:
        ZwClose(KeyHandle);
        return (unsigned int)v2;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'aehW');
      v12 = 0;
      v5 = Pool2;
      v6 = 0;
      goto LABEL_12;
    }
    v7 = ResultLength + 8;
    v8 = ResultLength + 8;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'aehW');
    v2 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, Pool2, v7, &ResultLength);
    if ( v2 >= 0 )
    {
      if ( *((_DWORD *)Pool2 + 1) == 3 )
      {
        v9 = *((_DWORD *)Pool2 + 3);
        v10 = v8 - 8;
        v6 = v9 >> 3;
        v12 = v9 >> 3;
        if ( v9 )
        {
          v10 = *((unsigned int *)Pool2 + 2);
        }
        v5 = &Pool2[v10];
LABEL_12:
        if ( v6 + 1 <= *(_DWORD *)off_140E097E8 )
        {
          if ( WheapInsertPageToList((__int64)v5, a1, &v12) )
          {
            v2 = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, v5, 8 * v12);
          }
          else
          {
            v2 = 0;
          }
        }
        else
        {
          if ( !_InterlockedCompareExchange(&WheapBadPageLimitLogged, 1, 0) )
          {
            Entry.Header.Signature = 1733060695;
            Entry.Header.Version = 1;
            *(_QWORD *)&Entry.Header.Length = 32LL;
            Entry.Header.Id = WheaEventLogEntryIdBadPageLimitReached;
            Entry.Header.OwnerTag = 1280201291;
            *(_QWORD *)&Entry.Header.Flags.0 = 2LL;
            WheaLogInternalEvent(&Entry);
          }
          v2 = STATUS_UNSUCCESSFUL;
        }
        goto LABEL_19;
      }
      v2 = STATUS_DATA_ERROR;
    }
LABEL_19:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'aehW');
    }
    goto LABEL_21;
  }
  return (unsigned int)v2;
}
