/*
 * XREFs of PiDevCfgPushCopyKeyEntry
 * Callers:
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyDeviceKeys
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgPushCopyKeyEntry(HANDLE *a1, void *a2, void *a3, int a4)
{
  NTSTATUS v7; // esi
  HANDLE *Pool2; // rax
  HANDLE *v10; // rbx
  HANDLE *v12; // r14
  HANDLE **v13; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF

  v7 = 0;
  memset(&ObjectAttributes, 0, 44);
  Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'cdpP');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *((_DWORD *)Pool2 + 8) = a4;
  v12 = Pool2 + 2;
  if ( a4 < 0 )
  {
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&PiDevCfgEmptyString;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwOpenKey(v12, KEY_READ, &ObjectAttributes);
    if ( v7 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&PiDevCfgEmptyString;
      ObjectAttributes.RootDirectory = a3;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v7 = ZwOpenKey(v10 + 3, KEY_ALL_ACCESS, &ObjectAttributes);
      if ( v7 >= 0 )
      {
        *((_DWORD *)v10 + 8) |= 0x40000000u;
        goto LABEL_6;
      }
      ZwClose(*v12);
    }
    ExFreePoolWithTag(v10, 0);
    return (unsigned int)v7;
  }
  *v12 = a2;
  Pool2[3] = a3;
LABEL_6:
  v13 = (HANDLE **)a1[1];
  if ( *v13 != a1 )
  {
    __fastfail(3u);
  }
  *v10 = a1;
  v10[1] = v13;
  *v13 = v10;
  a1[1] = v10;
  return (unsigned int)v7;
}
