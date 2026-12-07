/*
 * XREFs of RegistryGetValue
 * Callers:
 *     RegistryReadPnPKeyValue
 * Callees:
 *     memmove
 */

__int64 __fastcall RegistryGetValue(HANDLE KeyHandle, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  _DWORD *Pool2; // rdi
  PVOID v9; // rax
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp+18h] BYREF

  ResultLength = 0;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  v6 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, 0LL, 0, &ResultLength);
  v7 = v6;
  if ( v6 == STATUS_BUFFER_OVERFLOW || v6 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'AbxE');
    if ( Pool2 )
    {
      v7 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, Pool2, ResultLength, &ResultLength);
      if ( v7 >= 0 )
      {
        if ( Pool2[1] == 4 )
        {
          v9 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Pool2[3], 'AbxE');
          *a4 = v9;
          if ( v9 )
          {
            memmove(v9, (char *)Pool2 + (unsigned int)Pool2[2], (unsigned int)Pool2[3]);
          }
          else
          {
            v7 = STATUS_INSUFFICIENT_RESOURCES;
          }
        }
        else
        {
          v7 = STATUS_INVALID_PARAMETER;
        }
      }
      ExFreePool(Pool2);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v7;
}
