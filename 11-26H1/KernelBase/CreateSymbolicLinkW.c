/*
 * XREFs of CreateSymbolicLinkW @ 0x180102CD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetFullPath @ 0x1801277EC (GetFullPath.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOLEAN __stdcall CreateSymbolicLinkW(LPCWSTR lpSymlinkFileName, LPCWSTR lpTargetFileName, DWORD dwFlags)
{
  char v3; // r15
  WCHAR *v4; // rdi
  _DWORD *v5; // rbx
  char v6; // r14
  void *v7; // rsi
  int v8; // eax
  RTL_PATH_TYPE v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  USHORT Length; // ax
  ULONG v14; // r13d
  _DWORD *Heap; // rax
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // eax
  __int64 FullPath; // rax
  ULONG v22; // ecx
  _UNICODE_STRING NtPathName; // [rsp+60h] [rbp-59h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-49h] BYREF
  ULONG Privilege; // [rsp+78h] [rbp-41h] BYREF
  _UNICODE_STRING v26; // [rsp+80h] [rbp-39h] BYREF
  PVOID ReturnedState; // [rsp+90h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-11h] BYREF
  char FileInformation; // [rsp+138h] [rbp+7Fh] BYREF

  FileHandle = (HANDLE)-1LL;
  *(_QWORD *)&v26.Length = 0LL;
  v26.Buffer = 0LL;
  *(_QWORD *)&NtPathName.Length = 0LL;
  v3 = dwFlags;
  NtPathName.Buffer = 0LL;
  v4 = (WCHAR *)lpTargetFileName;
  FileInformation = 0;
  v5 = 0LL;
  ReturnedState = 0LL;
  v6 = 0;
  v7 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  if ( !lpSymlinkFileName || !lpTargetFileName )
    goto LABEL_39;
  RtlSetLastWin32Error(0);
  Privilege = 35;
  v8 = RtlAcquirePrivilege(&Privilege, 1u, 0, &ReturnedState);
  if ( v8 < 0 && (v3 & 2) == 0 )
    goto LABEL_35;
  v9 = RtlDetermineDosPathNameType_U(v4);
  if ( v9 == RtlPathTypeUnknown )
    goto LABEL_32;
  v10 = v9 - 1;
  if ( !v10 || (v11 = v10 - 1) == 0 )
  {
LABEL_9:
    if ( RtlDosPathNameToNtPathName_U(v4, &NtPathName, 0LL, 0LL) )
    {
      Length = NtPathName.Length;
      goto LABEL_11;
    }
LABEL_39:
    v22 = 87;
    goto LABEL_40;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    FullPath = GetFullPath(v4);
    v7 = (void *)FullPath;
    if ( !FullPath )
      goto LABEL_18;
    v4 = (WCHAR *)FullPath;
    goto LABEL_9;
  }
  if ( (unsigned int)(v12 - 1) >= 2 )
    goto LABEL_9;
LABEL_32:
  NtPathName.Buffer = v4;
  v6 = 1;
  Length = 2 * wcslen(v4);
  NtPathName.MaximumLength = Length;
  NtPathName.Length = Length;
LABEL_11:
  v14 = Length + 2 * (wcslen(v4) + 10);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v14);
  v5 = Heap;
  if ( !Heap )
  {
    RtlSetLastWin32Error(8u);
    goto LABEL_18;
  }
  memset_0(Heap, 0, v14);
  if ( v6 )
    v5[4] |= 1u;
  *v5 = -1610612724;
  *((_WORD *)v5 + 2) = v14 - 8;
  *((_WORD *)v5 + 6) = 0;
  v16 = 2 * wcslen(v4);
  *((_WORD *)v5 + 7) = v16;
  memcpy_0(v5 + 5, v4, v16);
  v17 = *((unsigned __int16 *)v5 + 7);
  *((_WORD *)v5 + 4) = v17;
  v18 = NtPathName.Length;
  *((_WORD *)v5 + 5) = NtPathName.Length;
  memcpy_0((char *)v5 + v17 + 20, NtPathName.Buffer, v18);
  if ( !RtlDosPathNameToNtPathName_U(lpSymlinkFileName, &v26, 0LL, 0LL) )
  {
    v22 = 3;
LABEL_40:
    RtlSetLastWin32Error(v22);
    goto LABEL_18;
  }
  ObjectAttributes.ObjectName = &v26;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtCreateFile(
         &FileHandle,
         0x110100u,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0x80u,
         0,
         2u,
         (v3 & 1) != 0 ? 2097185 : 2097248,
         0LL,
         0);
  if ( v8 < 0 )
  {
LABEL_35:
    BaseSetLastNTError(v8);
    goto LABEL_18;
  }
  v19 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v5, v14, 0LL, 0);
  if ( v19 < 0 )
  {
    BaseSetLastNTError(v19);
    FileInformation = 1;
    NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 1u, FileDispositionInformation);
  }
LABEL_18:
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( !v6 && NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( v26.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26.Buffer);
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  return NtCurrentTeb()->LastErrorValue == 0;
}
