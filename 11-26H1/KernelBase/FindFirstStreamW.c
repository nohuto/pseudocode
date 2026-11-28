/*
 * XREFs of FindFirstStreamW @ 0x1800CBBB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     FindClose @ 0x18007E8F0 (FindClose.c)
 *     BasepInitializeFindFileHandle @ 0x1800CBF00 (BasepInitializeFindFileHandle.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

HANDLE __stdcall FindFirstStreamW(
        LPCWSTR lpFileName,
        STREAM_INFO_LEVELS InfoLevel,
        LPVOID lpFindStreamData,
        DWORD dwFlags)
{
  void *v5; // r15
  signed int v6; // ebx
  __int64 v7; // rsi
  NTSTATUS v8; // r14d
  PVOID Heap; // rax
  NTSTATUS v10; // eax
  unsigned int *v11; // rdi
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  ULONG v16; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-80h] BYREF
  _UNICODE_STRING v18; // [rsp+88h] [rbp-70h] BYREF
  signed int v19; // [rsp+98h] [rbp-60h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  HANDLE FileHandle; // [rsp+110h] [rbp+18h] BYREF

  IoStatusBlock = 0LL;
  FileHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v18 = 0LL;
  if ( InfoLevel || dwFlags )
  {
    v16 = 87;
    goto LABEL_33;
  }
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &v18, 0LL, 0LL) )
  {
    v16 = 3;
LABEL_33:
    RtlSetLastWin32Error(v16);
    return (HANDLE)-1LL;
  }
  v5 = 0LL;
  v6 = 32;
  v7 = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v18;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtCreateFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 3u, 1u, 0x200020u, 0LL, 0);
  if ( !v8 )
  {
    v7 = BasepInitializeFindFileHandle(FileHandle, 0LL, 0LL);
    if ( v7 )
    {
      FileHandle = 0LL;
      while ( 1 )
      {
        if ( v5 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v5 = Heap;
        if ( !Heap )
          break;
        v10 = NtQueryInformationFile(*(HANDLE *)v7, &IoStatusBlock, Heap, v6, FileStreamInformation);
        v8 = v10;
        v6 *= 2;
        v19 = v6;
        if ( v10 != -2147483643 )
        {
          if ( !v10 )
          {
            if ( IoStatusBlock.Information )
            {
              *(_QWORD *)(v7 + 8) = v5;
              *(_DWORD *)(v7 + 24) = IoStatusBlock.Information;
              *(_DWORD *)(v7 + 28) = IoStatusBlock.Information;
              v5 = 0LL;
              v11 = *(unsigned int **)(v7 + 8);
              *(_QWORD *)lpFindStreamData = *((_QWORD *)v11 + 1);
              v12 = v11[1];
              if ( v12 > 0x24E )
                v12 = 590;
              v13 = v12;
              memcpy_0((char *)lpFindStreamData + 8, v11 + 6, v12);
              *((_WORD *)lpFindStreamData + (v13 >> 1) + 4) = 0;
              v14 = *(_QWORD *)(v7 + 8);
              if ( *v11 )
                *(_QWORD *)(v7 + 16) = v14 + *v11;
              else
                *(_QWORD *)(v7 + 16) = IoStatusBlock.Information + v14;
            }
            else
            {
              v8 = -1073741807;
            }
          }
          goto LABEL_20;
        }
      }
    }
    v8 = -1073741670;
  }
LABEL_20:
  if ( v18.Length )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18.Buffer);
  if ( v8 )
  {
    BaseSetLastNTError(v8);
    if ( FileHandle )
      NtClose(FileHandle);
    if ( v5 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    if ( v7 )
      FindClose((HANDLE)v7);
    return (HANDLE)-1LL;
  }
  return (HANDLE)v7;
}
