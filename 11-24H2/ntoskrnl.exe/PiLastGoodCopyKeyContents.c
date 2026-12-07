/*
 * XREFs of PiLastGoodCopyKeyContents
 * Callers:
 *     PpLastGoodDoBootProcessing
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwCreateKey
 *     ZwDeleteKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

__int64 __fastcall PiLastGoodCopyKeyContents(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  char *Pool2; // rbx
  NTSTATUS v6; // edi
  HANDLE v7; // rcx
  ULONG v8; // esi
  NTSTATUS v9; // eax
  HANDLE KeyHandle; // [rsp+48h] [rbp-39h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-31h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES v14; // [rsp+98h] [rbp+17h] BYREF
  ULONG Disposition; // [rsp+F8h] [rbp+77h] BYREF
  ULONG ResultLength; // [rsp+100h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&v14.Length + 1) = 0;
  *(&v14.Attributes + 1) = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  ResultLength = 0;
  Disposition = 0;
  ValueName = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x418uLL, 'gLpP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    v14.Length = 48;
    v14.RootDirectory = 0LL;
    v14.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v14.ObjectName = a2;
    *(_OWORD *)&v14.SecurityDescriptor = 0LL;
    v6 = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &v14, 0, 0LL, 0, &Disposition);
    if ( v6 >= 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        v9 = ZwEnumerateValueKey(KeyHandle, v8++, KeyValueFullInformation, Pool2, 0x418u, &ResultLength);
        v6 = v9;
        if ( v9 < 0 )
        {
          break;
        }
        ValueName.Buffer = (wchar_t *)(Pool2 + 20);
        ValueName.Length = *((_WORD *)Pool2 + 8);
        ValueName.MaximumLength = ValueName.Length;
        v6 = ZwSetValueKey(
               Handle,
               &ValueName,
               0,
               *((_DWORD *)Pool2 + 1),
               &Pool2[*((unsigned int *)Pool2 + 2)],
               *((_DWORD *)Pool2 + 3));
        if ( v6 < 0 )
        {
          goto LABEL_12;
        }
      }
      if ( v9 == STATUS_NO_MORE_ENTRIES )
      {
        v6 = 0;
        ZwDeleteKey(KeyHandle);
      }
LABEL_12:
      ZwClose(KeyHandle);
      v7 = Handle;
    }
    else
    {
      v7 = KeyHandle;
    }
    ZwClose(v7);
  }
  ExFreePoolWithTag(Pool2, 'gLpP');
  return (unsigned int)v6;
}
