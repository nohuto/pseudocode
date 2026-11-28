/*
 * XREFs of NlsCreateDataFile @ 0x1800A4BB8
 * Callers:
 *     CreateAndMapFileSection @ 0x1800A4A34 (CreateAndMapFileSection.c)
 * Callees:
 *     <none>
 */

int __fastcall NlsCreateDataFile(HANDLE *a1, _UNICODE_STRING *a2)
{
  int result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+17h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+27h] BYREF
  LARGE_INTEGER AllocationSize; // [rsp+B8h] [rbp+6Fh] BYREF

  ObjectAttributes.ObjectName = a2;
  AllocationSize.QuadPart = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  IoStatusBlock = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtCreateFile(a1, 0x100001u, &ObjectAttributes, &IoStatusBlock, &AllocationSize, 0x80u, 1u, 1u, 0x20u, 0LL, 0);
  if ( result >= 0 )
  {
    result = 0;
    if ( IoStatusBlock.Status < 0 )
      return IoStatusBlock.Status;
  }
  return result;
}
