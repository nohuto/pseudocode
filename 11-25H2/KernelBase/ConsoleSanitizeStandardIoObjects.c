/*
 * XREFs of ConsoleSanitizeStandardIoObjects @ 0x1800C165C
 * Callers:
 *     ConsoleInitialize @ 0x1800C0060 (ConsoleInitialize.c)
 *     ConsoleAttachOrAllocate @ 0x1800C071C (ConsoleAttachOrAllocate.c)
 *     ConsoleAllocate @ 0x1800C091C (ConsoleAllocate.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ConsoleSanitizeStandardIoObjects(__int64 a1)
{
  NTSTATUS v2; // ebx
  int v3; // edi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r14
  void *v5; // rbx
  NTSTATUS result; // eax
  void *v7; // rbx
  HANDLE v8; // rcx
  void *v9; // rbx
  HANDLE TargetHandle; // [rsp+60h] [rbp-39h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-31h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-11h] BYREF
  HANDLE FileHandle; // [rsp+110h] [rbp+77h] BYREF
  HANDLE SourceHandle; // [rsp+118h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  v2 = 0;
  TargetHandle = 0LL;
  v3 = 0;
  SourceHandle = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( ProcessParameters->StandardInput && ((__int64)ProcessParameters->StandardInput & 0x10000003) != 3 )
  {
LABEL_5:
    if ( !ProcessParameters->StandardOutput || ((__int64)ProcessParameters->StandardOutput & 0x10000003) == 3 )
    {
      v7 = *(void **)(a1 + 8);
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      IoStatusBlock = 0LL;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"\\Output");
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = v7;
      ObjectAttributes.Attributes = 66;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v2 = NtCreateFile(&SourceHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
      if ( v2 < 0 )
      {
        v8 = FileHandle;
LABEL_19:
        if ( v8 )
          NtClose(v8);
        return v2;
      }
      v2 = 0;
      v3 |= 2u;
    }
    if ( ProcessParameters->StandardError && ((__int64)ProcessParameters->StandardError & 0x10000003) != 3 )
      goto LABEL_9;
    if ( SourceHandle )
    {
      v2 = NtDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             SourceHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0,
             0,
             6u);
      if ( v2 < 0 )
        goto LABEL_23;
    }
    else
    {
      v9 = *(void **)(a1 + 8);
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      IoStatusBlock = 0LL;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"\\Output");
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = v9;
      ObjectAttributes.Attributes = 66;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v2 = NtCreateFile(&TargetHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
      if ( v2 < 0 )
      {
LABEL_23:
        if ( FileHandle )
          NtClose(FileHandle);
        v8 = SourceHandle;
        goto LABEL_19;
      }
      v2 = 0;
    }
    v3 |= 4u;
LABEL_9:
    if ( (v3 & 1) != 0 )
      *(_QWORD *)(a1 + 24) = FileHandle;
    if ( (v3 & 2) != 0 )
      *(_QWORD *)(a1 + 32) = SourceHandle;
    if ( (v3 & 4) != 0 )
      *(_QWORD *)(a1 + 40) = TargetHandle;
    *(_DWORD *)a1 = v3;
    return v2;
  }
  v5 = *(void **)(a1 + 8);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Input");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v5;
  ObjectAttributes.Attributes = 66;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtCreateFile(&FileHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
  if ( result >= 0 )
  {
    v2 = 0;
    v3 = 1;
    goto LABEL_5;
  }
  return result;
}
