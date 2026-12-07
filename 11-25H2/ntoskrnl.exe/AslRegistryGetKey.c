/*
 * XREFs of AslRegistryGetKey
 * Callers:
 *     AslpProcessMatchRegNode
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpGetMergeSdbsDisabled
 *     SdbpQueryAppCompatFlagsByExeID
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslRegistryBuildMachinePath
 *     AslRegistryBuildUserPath
 *     ZwOpenKey
 */

__int64 __fastcall AslRegistryGetKey(_QWORD *a1, const WCHAR *a2, ACCESS_MASK a3, int a4)
{
  NTSTATUS v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  HANDLE v12; // rax
  UNICODE_STRING Destination; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+20h] BYREF

  *a1 = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination = 0LL;
  if ( a4 )
  {
    v7 = AslRegistryBuildMachinePath(&Destination, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = "AslRegistryBuildMachinePath failed %x for %ws";
      v10 = 1650LL;
LABEL_4:
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetKey", v10, (__int64)v9, v7, a2, *(_QWORD *)&Destination.Length);
      goto LABEL_11;
    }
  }
  else
  {
    v7 = AslRegistryBuildUserPath(&Destination, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = "AslRegistryBuildUserPath failed %x for %ws";
      v10 = 1657LL;
      goto LABEL_4;
    }
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &Destination;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(&KeyHandle, a3, &ObjectAttributes);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v12 = KeyHandle;
    v8 = 0;
    KeyHandle = 0LL;
    *a1 = v12;
  }
  else if ( v7 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v9 = "NtOpenKey failed %x for %ws";
    v10 = 1701LL;
    goto LABEL_4;
  }
LABEL_11:
  if ( Destination.Buffer )
  {
    AslFree(v11, Destination.Buffer);
  }
  return v8;
}
