/*
 * XREFs of BiUnloadHiveByName
 * Callers:
 *     BiAddStoreFromFile
 *     BiUnloadHiveByHandle
 * Callees:
 *     BiAcquirePrivilege
 *     BiReleasePrivilege
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     swprintf_s
 *     ZwUnloadKey
 *     ZwUnloadKey2
 */

__int64 __fastcall BiUnloadHiveByName(__int64 a1, int a2, char a3)
{
  SIZE_T v5; // rbx
  wchar_t *Pool2; // rax
  WCHAR *v7; // rdi
  NTSTATUS v8; // ebx
  NTSTATUS v10; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES TargetKey; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+38h] BYREF

  *(&TargetKey.Attributes + 1) = 0;
  v13 = 0LL;
  *(&TargetKey.Length + 1) = 0;
  DestinationString = 0LL;
  v5 = (unsigned int)(a2 + 38);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v5, 'KDCB');
  v7 = Pool2;
  if ( Pool2 )
  {
    swprintf_s(Pool2, v5 >> 1, L"%s\\%s", L"\\Registry\\Machine", a1);
    RtlInitUnicodeString(&DestinationString, v7);
    TargetKey.RootDirectory = 0LL;
    TargetKey.ObjectName = &DestinationString;
    TargetKey.Length = 48;
    TargetKey.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
    v8 = BiAcquirePrivilege(0x12u, (__int64)&v13);
    if ( v8 >= 0 )
    {
      if ( a3 )
      {
        v10 = ZwUnloadKey2(&TargetKey, 1u);
      }
      else
      {
        v10 = ZwUnloadKey(&TargetKey);
      }
      v8 = v10;
      BiReleasePrivilege((__int64)&v13);
    }
    ExFreePoolWithTag(v7, 'KDCB');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
