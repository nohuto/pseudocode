/*
 * XREFs of InternalCreateDirectoryW_Old @ 0x18018F46C
 * Callers:
 *     CreateDirectoryW @ 0x180069300 (CreateDirectoryW.c)
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x180008790 (RtlAreLongPathsEnabled.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetFullPathNameW @ 0x18001B270 (GetFullPathNameW.c)
 */

__int64 __fastcall InternalCreateDirectoryW_Old(PCWSTR Name, __int64 a2)
{
  ULONG v4; // ecx
  bool v5; // zf
  DWORD FullPathNameW; // eax
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  int v9; // edi
  _UNICODE_STRING NtName; // [rsp+60h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-19h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+80h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+100h] [rbp+77h] BYREF
  LPWSTR FilePart; // [rsp+108h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  NtName = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( !RtlDosPathNameToRelativeNtPathName_U(Name, &NtName, 0LL, &RelativeName) )
  {
    v4 = 3;
LABEL_3:
    RtlSetLastWin32Error(v4);
    return 0LL;
  }
  if ( !RtlAreLongPathsEnabled() && NtName.Length > 0x1F0u )
  {
    v5 = *Name == 92;
    FilePart = 0LL;
    if ( !v5 || Name[1] != 92 || Name[2] != 63 || Name[3] != 92 )
    {
      FullPathNameW = GetFullPathNameW(Name, 0, 0LL, &FilePart);
      if ( !FullPathNameW || FullPathNameW + 12 > 0x104 )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtName.Buffer);
        v4 = 206;
        goto LABEL_3;
      }
    }
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a2 )
    ObjectAttributes.SecurityDescriptor = *(PVOID *)(a2 + 8);
  v9 = NtCreateFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 3u, 2u, 0x204021u, 0LL, 0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v9 >= 0 )
  {
    NtClose(FileHandle);
    return 1LL;
  }
  if ( RtlIsDosDeviceName_U(Name) )
    v9 = -1073741565;
  BaseSetLastNTError(v9);
  return 0LL;
}
