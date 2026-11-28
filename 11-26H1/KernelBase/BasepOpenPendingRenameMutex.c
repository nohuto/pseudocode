/*
 * XREFs of BasepOpenPendingRenameMutex @ 0x1800EE7E0
 * Callers:
 *     BasepMoveFileDelayed @ 0x1800EE2E4 (BasepMoveFileDelayed.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BasepOpenPendingRenameMutex(HANDLE *a1)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE MutantHandle; // [rsp+78h] [rbp+18h] BYREF

  MutantHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\PendingRenameMutex");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenMutant(&MutantHandle, 0x100000u, &ObjectAttributes);
  if ( result >= 0 )
    *a1 = MutantHandle;
  return result;
}
