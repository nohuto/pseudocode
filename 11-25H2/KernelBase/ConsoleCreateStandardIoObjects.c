/*
 * XREFs of ConsoleCreateStandardIoObjects @ 0x1800C1460
 * Callers:
 *     ConsoleAttachOrAllocate @ 0x1800C071C (ConsoleAttachOrAllocate.c)
 *     ConsoleAllocate @ 0x1800C091C (ConsoleAllocate.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ConsoleCreateStandardIoObjects(__int64 a1)
{
  void *v1; // rbx
  NTSTATUS result; // eax
  void *v4; // rbx
  NTSTATUS v5; // ebx
  HANDLE v6; // rcx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE SourceHandle; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE TargetHandle; // [rsp+E0h] [rbp+77h] BYREF

  v1 = *(void **)(a1 + 8);
  TargetHandle = 0LL;
  FileHandle = 0LL;
  SourceHandle = 0LL;
  IoStatusBlock = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Input");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v1;
  ObjectAttributes.Attributes = 66;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtCreateFile(&FileHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
  if ( result >= 0 )
  {
    v4 = *(void **)(a1 + 8);
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    IoStatusBlock = 0LL;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Output");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v4;
    ObjectAttributes.Attributes = 66;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtCreateFile(&SourceHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
    if ( v5 >= 0 )
    {
      v5 = NtDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             SourceHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0,
             0,
             6u);
      if ( v5 >= 0 )
      {
        *(_QWORD *)(a1 + 24) = FileHandle;
        *(_QWORD *)(a1 + 32) = SourceHandle;
        *(_QWORD *)(a1 + 40) = TargetHandle;
        *(_DWORD *)a1 = 7;
        return v5;
      }
      NtClose(FileHandle);
      v6 = SourceHandle;
    }
    else
    {
      v6 = FileHandle;
    }
    NtClose(v6);
    return v5;
  }
  return result;
}
