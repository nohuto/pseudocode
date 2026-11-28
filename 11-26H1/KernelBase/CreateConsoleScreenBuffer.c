/*
 * XREFs of CreateConsoleScreenBuffer @ 0x18012A790
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800E114C (ConsoleCallServer.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HANDLE __stdcall CreateConsoleScreenBuffer(
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        const SECURITY_ATTRIBUTES *lpSecurityAttributes,
        DWORD dwFlags,
        LPVOID lpScreenBufferData)
{
  int v6; // r12d
  unsigned __int16 v7; // r14
  __int128 *EaBuffer; // rbx
  size_t v9; // rdi
  int v10; // eax
  __int128 *Heap; // rax
  NTSTATUS v12; // ecx
  __int64 v13; // xmm0_8
  ULONG v14; // edi
  void *lpSecurityDescriptor; // rsi
  NTSTATUS v16; // edi
  int v17; // eax
  ULONG v18; // eax
  ULONG v20; // eax
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v22; // [rsp+68h] [rbp-98h]
  ULONG ShareAccess; // [rsp+6Ch] [rbp-94h]
  DWORD v24; // [rsp+70h] [rbp-90h]
  _QWORD v25[2]; // [rsp+78h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v28; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v29; // [rsp+D8h] [rbp-28h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-18h] BYREF
  __int128 P; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v32; // [rsp+108h] [rbp+8h]

  ShareAccess = dwShareMode;
  v22 = dwDesiredAccess;
  v24 = dwFlags;
  v32 = 0LL;
  FileHandle = 0LL;
  *(_QWORD *)((char *)v25 + 4) = 0LL;
  LODWORD(v25[0]) = dwFlags;
  P = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( dwFlags == 2 )
  {
    v9 = *(unsigned int *)lpScreenBufferData;
    v6 = *((_DWORD *)lpScreenBufferData + 4);
    v10 = HIWORD(*(_DWORD *)lpScreenBufferData);
    WORD2(v25[0]) = *(_DWORD *)lpScreenBufferData;
    HIWORD(v25[0]) = v10;
    if ( (unsigned int)v9 > 0xFFFF || (v7 = v9 + 24, (unsigned __int16)v9 >= 0xFFE8u) )
    {
      v12 = -1073741675;
      goto LABEL_23;
    }
    Heap = (__int128 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(v9 + 24));
    EaBuffer = Heap;
    if ( !Heap )
    {
      v12 = -1073741801;
LABEL_23:
      v20 = RtlNtStatusToDosError(v12);
      RtlSetLastWin32Error(v20);
      return (HANDLE)-1LL;
    }
    *((_WORD *)Heap + 3) = v9 + 12;
    memcpy_0((char *)Heap + 21, *((const void **)lpScreenBufferData + 1), v9);
  }
  else
  {
    v6 = v25[1];
    v7 = 24;
    WORD3(P) = 12;
    EaBuffer = &P;
  }
  v13 = v25[0];
  *((_BYTE *)EaBuffer + 8) = 0;
  *(_QWORD *)((char *)EaBuffer + 9) = v13;
  *(_DWORD *)((char *)EaBuffer + 17) = v6;
  *(_DWORD *)EaBuffer = 0;
  *((_WORD *)EaBuffer + 2) = 0;
  if ( !lpSecurityAttributes )
  {
    v14 = 64;
    lpSecurityDescriptor = 0LL;
    goto LABEL_13;
  }
  if ( lpSecurityAttributes->nLength != 24 )
  {
    v12 = -1073741811;
    goto LABEL_23;
  }
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  v14 = lpSecurityAttributes->bInheritHandle ? 66 : 64;
LABEL_13:
  RtlInitUnicodeString(&DestinationString, L"\\Device\\ConDrv\\ScreenBuffer");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = v14;
  ObjectAttributes.SecurityDescriptor = lpSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v16 = NtCreateFile(
          &FileHandle,
          v22 | 0x100000,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          ShareAccess,
          2u,
          0x20u,
          EaBuffer,
          v7);
  if ( EaBuffer != &P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v16 < 0 )
  {
    v12 = v16;
    goto LABEL_23;
  }
  if ( v24 != 2 )
    return FileHandle;
  v28 = 0LL;
  v29 = 0LL;
  v17 = ConsoleCallServer((__int64)FileHandle, &v28, 16777225, 16);
  if ( v17 >= 0 )
  {
    *((_QWORD *)lpScreenBufferData + 3) = *((_QWORD *)&v28 + 1);
    *((_QWORD *)lpScreenBufferData + 4) = v29;
    return FileHandle;
  }
  v18 = RtlNtStatusToDosError(v17);
  RtlSetLastWin32Error(v18);
  NtClose(FileHandle);
  return (HANDLE)-1LL;
}
