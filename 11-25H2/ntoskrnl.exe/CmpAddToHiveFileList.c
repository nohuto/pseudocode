/*
 * XREFs of CmpAddToHiveFileList
 * Callers:
 *     CmInitSystem1
 *     CmpFinishSystemHivesLoad
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 * Callees:
 *     CmpAllocatePool
 *     CmSiFreeMemory
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwQueryObject
 *     ZwSetValueKey
 */

__int64 __fastcall CmpAddToHiveFileList(__int64 a1)
{
  struct _PRIVILEGE_SET *Pool; // rdi
  NTSTATUS v3; // ebx
  ULONG v4; // eax
  __int16 *Luid; // rcx
  ULONG DataSize; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  __int16 v10; // [rsp+B8h] [rbp+38h] BYREF
  ULONG ReturnLength; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE KeyHandle; // [rsp+C8h] [rbp+48h] BYREF

  ReturnLength = 0;
  DestinationString = 0LL;
  v10 = 0;
  memset(&ObjectAttributes, 0, 44);
  KeyHandle = 0LL;
  if ( !CmpHiveFileListHandle )
  {
    RtlInitUnicodeString(&DestinationString, L"\\registry\\machine\\system\\currentcontrolset\\control\\hivelist");
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v3 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, 0LL);
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
    if ( _InterlockedCompareExchange64(
           (volatile signed __int64 *)&CmpHiveFileListHandle,
           (signed __int64)KeyHandle,
           0LL) )
    {
      ZwClose(KeyHandle);
    }
  }
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x202uLL, 0x62714D43u);
  if ( !Pool )
  {
    return (unsigned int)-1073741801;
  }
  if ( (*(_DWORD *)(a1 + 160) & 1) != 0 )
  {
    Luid = &v10;
    DataSize = 2;
    goto LABEL_6;
  }
  v3 = ZwQueryObject(*(HANDLE *)(a1 + 1544), ObjectNameInformation, Pool, 0x200u, &ReturnLength);
  v4 = ReturnLength - 16;
  ReturnLength -= 16;
  if ( v3 >= 0 )
  {
    Luid = (__int16 *)Pool->Privilege[0].Luid;
    Luid[(unsigned __int64)v4 >> 1] = 0;
    DataSize = ReturnLength + 2;
LABEL_6:
    ReturnLength = DataSize;
    v3 = ZwSetValueKey(CmpHiveFileListHandle, (PUNICODE_STRING)(a1 + 1856), 0, 1u, Luid, DataSize);
  }
  CmSiFreeMemory(Pool);
  return (unsigned int)v3;
}
