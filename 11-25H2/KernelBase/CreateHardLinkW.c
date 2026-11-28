/*
 * XREFs of CreateHardLinkW @ 0x1800F59D0
 * Callers:
 *     CreateHardLinkA @ 0x18018F9A0 (CreateHardLinkA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

BOOL __stdcall CreateHardLinkW(
        LPCWSTR lpFileName,
        LPCWSTR lpExistingFileName,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  _QWORD *v5; // rdi
  int v6; // eax
  char *Heap; // rax
  BOOL v8; // ebx
  ULONG v9; // ecx
  PVOID P; // [rsp+30h] [rbp-78h]
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-70h] BYREF
  _UNICODE_STRING v13; // [rsp+48h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-40h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp+8h] BYREF

  *(_QWORD *)&v13.Length = 0LL;
  *(_QWORD *)&NtPathName.Length = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v5 = 0LL;
  P = 0LL;
  FileHandle = (HANDLE)-1LL;
  if ( !lpFileName || !lpExistingFileName )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v13.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( !RtlDosPathNameToNtPathName_U(lpExistingFileName, &v13, 0LL, 0LL) )
    goto LABEL_13;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v13;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( lpSecurityAttributes )
    ObjectAttributes.SecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  v6 = NtOpenFile(&FileHandle, 0x100100u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204020u);
  if ( v6 < 0 )
    goto LABEL_11;
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
  {
LABEL_13:
    v9 = 3;
LABEL_14:
    RtlSetLastWin32Error(v9);
    goto LABEL_12;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
  v5 = Heap;
  P = Heap;
  if ( !Heap )
  {
    v9 = 8;
    goto LABEL_14;
  }
  memmove_0(Heap + 20, NtPathName.Buffer, NtPathName.Length);
  *(_BYTE *)v5 = 0;
  v5[1] = 0LL;
  *((_DWORD *)v5 + 4) = NtPathName.Length;
  v6 = NtSetInformationFile(FileHandle, &IoStatusBlock, v5, NtPathName.Length + 24, FileLinkInformation);
  if ( v6 < 0 )
  {
LABEL_11:
    BaseSetLastNTError(v6);
LABEL_12:
    v8 = 0;
    goto LABEL_16;
  }
  v8 = 1;
LABEL_16:
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( v13.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13.Buffer);
  return v8;
}
