/*
 * XREFs of CreatePipe @ 0x180103A10
 * Callers:
 *     _CreatePseudoConsole @ 0x18011BD38 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CreatePipe(PHANDLE hReadPipe, PHANDLE hWritePipe, LPSECURITY_ATTRIBUTES lpPipeAttributes, DWORD nSize)
{
  ULONG InBufferSize; // esi
  ULONG v8; // ebx
  void *lpSecurityDescriptor; // rdi
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  BOOL result; // eax
  NTSTATUS v13; // ecx
  HANDLE NamedPipeFileHandle; // [rsp+70h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-41h] BYREF
  __int128 v16; // [rsp+80h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-29h] BYREF
  HANDLE FileHandle; // [rsp+C0h] [rbp+7h] BYREF
  LARGE_INTEGER DefaultTimeOut; // [rsp+C8h] [rbp+Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp+17h] BYREF

  DefaultTimeOut.QuadPart = -1200000000LL;
  *(&ObjectAttributes.Length + 1) = 0;
  InBufferSize = 4096;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( nSize )
    InBufferSize = nSize;
  NamedPipeFileHandle = 0LL;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  v16 = 0LL;
  if ( !qword_1803B29B0 )
  {
    *((_QWORD *)&v16 + 1) = L"\\Device\\NamedPipe\\";
    Handle = 0LL;
    LOWORD(v16) = 36;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = NtOpenFile(&Handle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
    if ( v10 < 0 )
    {
LABEL_13:
      v13 = v10;
      goto LABEL_14;
    }
    if ( _InterlockedCompareExchange64(&qword_1803B29B0, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
  *((_QWORD *)&v16 + 1) = 0LL;
  LOWORD(v16) = 0;
  if ( lpPipeAttributes )
  {
    lpSecurityDescriptor = lpPipeAttributes->lpSecurityDescriptor;
    v8 = lpPipeAttributes->bInheritHandle ? 66 : 64;
  }
  else
  {
    v8 = 64;
    lpSecurityDescriptor = 0LL;
  }
  ObjectAttributes.RootDirectory = (HANDLE)qword_1803B29B0;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
  ObjectAttributes.Attributes = v8;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v10 = NtCreateNamedPipeFile(
          &NamedPipeFileHandle,
          0x80100100,
          &ObjectAttributes,
          &IoStatusBlock,
          3u,
          2u,
          0x20u,
          0,
          0,
          0,
          1u,
          InBufferSize,
          InBufferSize,
          &DefaultTimeOut);
  if ( v10 < 0 )
    goto LABEL_13;
  ObjectAttributes.RootDirectory = NamedPipeFileHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = v8;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v11 = NtOpenFile(&FileHandle, 0x40100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x60u);
  if ( v11 >= 0 )
  {
    *hReadPipe = NamedPipeFileHandle;
    result = 1;
    *hWritePipe = FileHandle;
    return result;
  }
  NtClose(NamedPipeFileHandle);
  v13 = v11;
LABEL_14:
  BaseSetLastNTError(v13);
  return 0;
}
