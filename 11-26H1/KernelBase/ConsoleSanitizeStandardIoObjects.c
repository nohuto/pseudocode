/*
 * XREFs of ConsoleSanitizeStandardIoObjects @ 0x180064764
 * Callers:
 *     ConsoleInitialize @ 0x1800631B0 (ConsoleInitialize.c)
 *     ConsoleAttachOrAllocate @ 0x1800637D4 (ConsoleAttachOrAllocate.c)
 *     ConsoleAllocate @ 0x1800639F4 (ConsoleAllocate.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ConsoleSanitizeStandardIoObjects(__int64 a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  NTSTATUS v3; // ebx
  int v4; // edi
  void *v5; // rbx
  NTSTATUS result; // eax
  int v7; // r12d
  void *v8; // rbx
  HANDLE v9; // rcx
  void *v10; // rbx
  NTSTATUS v11; // eax
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-9h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+6Fh] BYREF
  HANDLE SourceHandle; // [rsp+100h] [rbp+77h] BYREF
  HANDLE TargetHandle; // [rsp+108h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  TargetHandle = 0LL;
  SourceHandle = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( ProcessParameters->StandardInput )
  {
    v3 = 0;
    v4 = 0;
    if ( ((__int64)ProcessParameters->StandardInput & 0x10000003) != 3 )
    {
      v7 = 2;
LABEL_6:
      if ( !ProcessParameters->StandardOutput || ((__int64)ProcessParameters->StandardOutput & 0x10000003) == 3 )
      {
        v8 = *(void **)(a1 + 8);
        IoStatusBlock = 0LL;
        DestinationString = 0LL;
        memset(&ObjectAttributes, 0, 44);
        RtlInitUnicodeString(&DestinationString, L"\\Output");
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = v8;
        ObjectAttributes.Attributes = 66;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v3 = NtCreateFile(&SourceHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
        if ( v3 < 0 )
        {
          v9 = FileHandle;
          goto LABEL_20;
        }
        v3 = 0;
        v4 = v7;
      }
      if ( ProcessParameters->StandardError && ((__int64)ProcessParameters->StandardError & 0x10000003) != 3 )
        goto LABEL_10;
      if ( SourceHandle )
      {
        v3 = NtDuplicateObject(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               SourceHandle,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &TargetHandle,
               0,
               0,
               6u);
      }
      else
      {
        v10 = *(void **)(a1 + 8);
        IoStatusBlock = 0LL;
        DestinationString = 0LL;
        memset(&ObjectAttributes, 0, 44);
        RtlInitUnicodeString(&DestinationString, L"\\Output");
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = v10;
        ObjectAttributes.Attributes = 66;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v11 = NtCreateFile(&TargetHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
        v3 = 0;
        if ( v11 < 0 )
          v3 = v11;
      }
      if ( v3 >= 0 )
      {
        v4 |= 4u;
LABEL_10:
        if ( (v4 & 1) != 0 )
          *(_QWORD *)(a1 + 24) = FileHandle;
        if ( (v4 & 2) != 0 )
          *(_QWORD *)(a1 + 32) = SourceHandle;
        if ( (v4 & 4) != 0 )
          *(_QWORD *)(a1 + 40) = TargetHandle;
        *(_DWORD *)a1 = v4;
        return v3;
      }
      if ( FileHandle )
        NtClose(FileHandle);
      v9 = SourceHandle;
LABEL_20:
      if ( v9 )
        NtClose(v9);
      return v3;
    }
  }
  v5 = *(void **)(a1 + 8);
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, L"\\Input");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v5;
  ObjectAttributes.Attributes = 66;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtCreateFile(&FileHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
  if ( result >= 0 )
  {
    v4 = 1;
    v3 = 0;
    v7 = 3;
    goto LABEL_6;
  }
  return result;
}
