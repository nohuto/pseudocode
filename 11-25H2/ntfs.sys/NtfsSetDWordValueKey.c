/*
 * XREFs of NtfsSetDWordValueKey
 * Callers:
 *     NtfsBootVolumeInfo
 *     NtfsUpdateDisableLastAccessValue
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsSetDWordValueKey(UNICODE_STRING *a1, UNICODE_STRING *a2, int a3)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF
  int Data; // [rsp+80h] [rbp+20h] BYREF

  Data = a3;
  KeyHandle = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  result = ZwOpenKey(&KeyHandle, KEY_WRITE, &ObjectAttributes);
  if ( result >= 0 )
  {
    v5 = ZwSetValueKey(KeyHandle, a2, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
    return v5;
  }
  return result;
}
