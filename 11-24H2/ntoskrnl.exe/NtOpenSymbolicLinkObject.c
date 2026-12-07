/*
 * XREFs of NtOpenSymbolicLinkObject
 * Callers:
 *     AdtpInitializeDriveLetters
 *     IopReassignSystemRoot
 * Callees:
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

NTSTATUS NtOpenSymbolicLinkObject(PHANDLE LinkHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // si
  __int64 v7; // rcx
  struct _OBJECT_TYPE *v8; // rdi
  _EJOB *CurrentSilo; // rax
  NTSTATUS result; // eax
  void *v11; // [rsp+40h] [rbp-28h] BYREF

  v11 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)LinkHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)LinkHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  v8 = (struct _OBJECT_TYPE *)ObpSymbolicLinkObjectType;
  CurrentSilo = PsGetCurrentSilo();
  result = ObOpenObjectByNameEx((__int64)ObjectAttributes, v8, PreviousMode, 0LL, DesiredAccess, 0LL, CurrentSilo, &v11);
  *LinkHandle = v11;
  return result;
}
