/*
 * XREFs of BasepOpenPendingRenameMutex @ 0x180057BD0
 * Callers:
 *     BasepMoveFileDelayed @ 0x180057D80 (BasepMoveFileDelayed.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BasepOpenPendingRenameMutex(HANDLE *a1)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE MutantHandle; // [rsp+78h] [rbp+18h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  MutantHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\PendingRenameMutex");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenMutant(&MutantHandle, 0x100000u, &ObjectAttributes);
  if ( result >= 0 )
    *a1 = MutantHandle;
  return result;
}
