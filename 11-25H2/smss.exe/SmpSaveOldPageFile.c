/*
 * XREFs of SmpSaveOldPageFile
 * Callers:
 *     SmpSaveOldPageFiles
 * Callees:
 *     RtlUnicodeStringPrintf
 *     SmpSavePageFile
 */

__int64 __fastcall SmpSaveOldPageFile(PCUNICODE_STRING SourceString, _WORD *a2, unsigned int *a3)
{
  char v3; // r14
  bool v6; // cf
  NTSTATUS v9; // ebx
  USHORT v10; // cx
  NTSTATUS appended; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+C0h] [rbp+40h] BYREF

  v3 = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v6 = *a3 < 0x10;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  if ( !v6 )
  {
    return 3221225623LL;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = SourceString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenFile(
         &FileHandle,
         0x80150100,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ,
         FILE_NO_INTERMEDIATE_BUFFERING|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  if ( v9 >= 0 )
  {
    v10 = a2 ? *a2 + 20 : SourceString->Length + 10;
    DestinationString.MaximumLength = v10;
    DestinationString.Buffer = (PWCH)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v10);
    if ( DestinationString.Buffer )
    {
      if ( a2 )
      {
        appended = RtlUnicodeStringPrintf(&DestinationString, L"%wZ\\pf%02u.dmp", a2, *a3);
      }
      else
      {
        RtlCopyUnicodeString(&DestinationString, SourceString);
        appended = RtlAppendUnicodeToString(&DestinationString, L".dmp");
      }
      v9 = appended;
      if ( appended >= 0 )
      {
        if ( !a2 && !SmpForceCopyDumpFile )
        {
          v3 = 1;
        }
        v9 = SmpSavePageFile(FileHandle, &DestinationString, 0LL, v3);
        if ( v9 >= 0 )
        {
          *(_UNICODE_STRING *)&a3[4 * *a3 + 2] = DestinationString;
          a3[1] += DestinationString.Length;
          ++*a3;
        }
      }
    }
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( v9 < 0 )
  {
    if ( DestinationString.Buffer )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, DestinationString.Buffer);
    }
  }
  return (unsigned int)v9;
}
