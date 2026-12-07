/*
 * XREFs of PopGetBitlockerKeyLocation
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     wcsstr
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int64 __fastcall PopGetBitlockerKeyLocation(__int64 *a1)
{
  NTSTATUS v2; // ebx
  ULONG Length; // ebx
  wchar_t *Pool2; // rdi
  NTSTATUS v5; // eax
  wchar_t *v6; // r8
  wchar_t *v7; // rax
  unsigned __int16 *v8; // rdx
  __int64 i; // rcx
  unsigned __int16 v10; // ax
  ULONG ResultLength; // [rsp+30h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-41h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-19h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+17h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  KeyValueInformation = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, L"SystemStartOptions");
    v2 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength);
    if ( (int)(v2 + 0x80000000) < 0 || v2 == STATUS_BUFFER_OVERFLOW )
    {
      if ( DWORD1(KeyValueInformation) == 1 )
      {
        Length = ResultLength;
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ResultLength + 2LL, 'fubc');
        if ( Pool2 )
        {
          v5 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
          v6 = Pool2;
          v2 = v5;
          if ( v5 >= 0 )
          {
            *(wchar_t *)((char *)Pool2 + *((unsigned int *)Pool2 + 2) + 12) = 0;
            v7 = wcsstr(Pool2 + 6, L"FVEBOOT=");
            v6 = Pool2;
            if ( v7 )
            {
              v8 = v7 + 8;
              for ( i = 0LL; ; i = v10 + 2 * (5 * i - 24) )
              {
                v10 = *v8;
                if ( *v8 < 0x30u )
                {
                  break;
                }
                if ( v10 > 0x39u )
                {
                  goto LABEL_17;
                }
                ++v8;
              }
              if ( v10 && v10 != 32 )
              {
LABEL_17:
                v2 = STATUS_UNSUCCESSFUL;
                goto LABEL_19;
              }
              *a1 = i;
            }
            else
            {
              v2 = STATUS_UNSUCCESSFUL;
            }
          }
LABEL_19:
          ExFreePoolWithTag(v6, 'fubc');
        }
        else
        {
          v2 = STATUS_NO_MEMORY;
        }
      }
      else
      {
        v2 = STATUS_INVALID_PARAMETER;
      }
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v2;
}
