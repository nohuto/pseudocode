/*
 * XREFs of NtOpenDirectoryObject
 * Callers:
 *     <none>
 * Callees:
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

NTSTATUS NtOpenDirectoryObject(PHANDLE DirectoryHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 v7; // rdx
  struct _OBJECT_TYPE *v8; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS result; // eax
  void *v11; // [rsp+40h] [rbp-28h] BYREF

  v11 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)DirectoryHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)DirectoryHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  v8 = ObpDirectoryObjectType;
  CurrentSilo = PsGetCurrentSilo();
  result = ObOpenObjectByNameEx((__int64)ObjectAttributes, v8, PreviousMode, 0LL, DesiredAccess, 0LL, CurrentSilo, &v11);
  *DirectoryHandle = v11;
  return result;
}
