/*
 * XREFs of FsRtlpDedupChangeQueryValueKey
 * Callers:
 *     FsRtlDedupChangeInit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall FsRtlpDedupChangeQueryValueKey(
        UNICODE_STRING *a1,
        UNICODE_STRING *a2,
        ULONG *a3,
        PVOID *a4,
        _BYTE *a5)
{
  NTSTATUS result; // eax
  ULONG Length; // edi
  _BYTE *i; // r15
  NTSTATUS v11; // eax
  int v12; // ebx
  PVOID Pool2; // rbx
  HANDLE KeyHandle; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+30h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    if ( a2 )
    {
      Length = *a3;
      for ( i = a5; ; *i = 1 )
      {
        v11 = ZwQueryValueKey(KeyHandle, a2, KeyValueFullInformation, *a4, Length, &ResultLength);
        v12 = v11;
        if ( v11 != STATUS_BUFFER_TOO_SMALL && v11 != STATUS_BUFFER_OVERFLOW )
        {
          break;
        }
        if ( Length != *a3 )
        {
          break;
        }
        Length = ResultLength;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'hCeD');
        if ( !Pool2 )
        {
          v12 = -1073741670;
          break;
        }
        if ( *i )
        {
          ExFreePoolWithTag(*a4, 0);
        }
        *a4 = Pool2;
        *a3 = Length;
      }
      ZwClose(KeyHandle);
      if ( v12 >= 0 && !*((_DWORD *)*a4 + 3) )
      {
        return STATUS_OBJECT_NAME_NOT_FOUND;
      }
      return v12;
    }
    else
    {
      ZwClose(KeyHandle);
      return 0;
    }
  }
  return result;
}
