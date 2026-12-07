/*
 * XREFs of MyRegQueryString
 * Callers:
 *     CheckUSBFnConfiguration
 *     ReadUSBFnFeaturesFromCurrentConfiguration
 * Callees:
 *     memmove
 */

__int64 __fastcall MyRegQueryString(HANDLE KeyHandle, const WCHAR *a2, PVOID *a3)
{
  _DWORD *Pool2; // rdi
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  _DWORD *v8; // rax
  PVOID v9; // rcx
  unsigned int v10; // ebp
  PVOID v11; // rax
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+70h] [rbp+18h] BYREF

  ResultLength = 0;
  *a3 = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'UDRF');
  if ( !Pool2 )
  {
LABEL_2:
    v6 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_13:
    if ( *a3 )
    {
      ExFreePoolWithTag(*a3, 0);
      *a3 = 0LL;
    }
    return (unsigned int)v6;
  }
  v7 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, 0x10u, &ResultLength);
  v6 = v7;
  if ( v7 == STATUS_BUFFER_OVERFLOW || v7 == STATUS_BUFFER_TOO_SMALL )
  {
    while ( 1 )
    {
      v10 = Pool2[2];
      v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'UDRF');
      *a3 = v11;
      if ( !v11 )
      {
        v6 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_12;
      }
      ExFreePoolWithTag(Pool2, 0);
      v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, ResultLength, 'UDRF');
      Pool2 = v8;
      if ( !v8 )
      {
        goto LABEL_2;
      }
      v6 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v8, ResultLength, &ResultLength);
      if ( v6 < 0 )
      {
        goto LABEL_12;
      }
      v9 = *a3;
      if ( v10 == Pool2[2] )
      {
        break;
      }
      ExFreePoolWithTag(v9, 0);
      *a3 = 0LL;
    }
    memmove(v9, Pool2 + 3, v10);
  }
LABEL_12:
  ExFreePoolWithTag(Pool2, 0);
  if ( v6 < 0 )
  {
    goto LABEL_13;
  }
  return (unsigned int)v6;
}
