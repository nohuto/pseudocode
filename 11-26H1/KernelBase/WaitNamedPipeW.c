/*
 * XREFs of WaitNamedPipeW @ 0x18009DA20
 * Callers:
 *     CallNamedPipeW @ 0x18009D5E0 (CallNamedPipeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall WaitNamedPipeW(LPCWSTR lpNamedPipeName, DWORD nTimeOut)
{
  __int64 v2; // rsi
  USHORT Length; // r8
  unsigned int i; // eax
  __int32 v6; // eax
  const WCHAR *v7; // rdx
  _UNICODE_STRING *p_String2; // rcx
  WCHAR *v9; // rbx
  NTSTATUS v10; // edi
  ULONG InputBufferLength; // edi
  _DWORD *v12; // rax
  _DWORD *InputBuffer; // rbx
  char v14; // al
  NTSTATUS v15; // ecx
  PCHAR v17; // rbx
  PCHAR v18; // rdi
  __int16 j; // ax
  USHORT v20; // cx
  WCHAR *Heap; // rax
  STRING String2; // [rsp+50h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-39h] BYREF
  _UNICODE_STRING Destination; // [rsp+70h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-19h] BYREF
  _UNICODE_STRING v26; // [rsp+B0h] [rbp+17h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp+27h] BYREF
  _IO_STATUS_BLOCK v28; // [rsp+D0h] [rbp+37h] BYREF
  HANDLE FileHandle; // [rsp+110h] [rbp+77h] BYREF

  v2 = nTimeOut;
  FileHandle = 0LL;
  v28 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination = 0LL;
  String2 = 0LL;
  DestinationString = 0LL;
  v26 = 0LL;
  IoStatusBlock = 0LL;
  if ( !RtlCreateUnicodeString(&DestinationString, lpNamedPipeName) )
  {
    RtlSetLastWin32Error(8u);
    return 0;
  }
  Length = DestinationString.Length;
  for ( i = 0; i < Length >> 1; ++i )
  {
    if ( DestinationString.Buffer[i] == 47 )
    {
      DestinationString.Buffer[i] = 92;
      Length = DestinationString.Length;
    }
  }
  String2 = (STRING)DestinationString;
  v6 = RtlDetermineDosPathNameType_U(lpNamedPipeName) - 1;
  if ( !v6 )
  {
    v17 = String2.Buffer + 4;
    v18 = String2.Buffer + 4;
    for ( j = *((_WORD *)String2.Buffer + 2); j; v18 = v17 )
    {
      if ( j == 92 )
        break;
      j = *((_WORD *)v17 + 1);
      v17 += 2;
    }
    if ( !*(_WORD *)v17 || _wcsnicmp((const wchar_t *)v17 + 1, L"pipe\\", 5uLL) )
      goto LABEL_27;
    v20 = (_WORD)v17 + 10 - (LOWORD(String2.Buffer) + 4);
    String2.Buffer += 4;
    String2.Length = v20;
    String2.MaximumLength = v20;
    Destination.MaximumLength = v20 + 34;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(v20 + 34));
    Destination.Buffer = Heap;
    v9 = Heap;
    if ( Heap )
    {
      *(_OWORD *)Heap = *(_OWORD *)L"\\DosDevices\\UNC\\";
      *((_OWORD *)Heap + 1) = *(_OWORD *)L"ces\\UNC\\";
      Destination.Length = 32;
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)&String2);
      v7 = (const WCHAR *)(v18 + 12);
      p_String2 = (_UNICODE_STRING *)&String2;
      goto LABEL_10;
    }
    RtlSetLastWin32Error(8u);
LABEL_29:
    RtlFreeUnicodeString(&DestinationString);
    return 0;
  }
  if ( v6 != 5 )
  {
    BaseSetLastNTError(-1073741765);
    goto LABEL_29;
  }
  RtlInitUnicodeString(&v26, L"\\\\.\\pipe\\");
  if ( !RtlPrefixString((const STRING *)&v26, &String2, 1u) )
  {
LABEL_27:
    RtlFreeUnicodeString(&DestinationString);
    v15 = -1073741765;
    goto LABEL_20;
  }
  String2.Buffer += 18;
  v7 = L"\\DosDevices\\pipe\\";
  p_String2 = &Destination;
  String2.Length -= 18;
  v9 = 0LL;
LABEL_10:
  RtlInitUnicodeString(p_String2, v7);
  ObjectAttributes.ObjectName = &Destination;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( v10 < 0 )
  {
    RtlFreeUnicodeString(&DestinationString);
LABEL_19:
    v15 = v10;
LABEL_20:
    BaseSetLastNTError(v15);
    return 0;
  }
  InputBufferLength = String2.Length + 14;
  v12 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, InputBufferLength);
  InputBuffer = v12;
  if ( !v12 )
  {
    RtlFreeUnicodeString(&DestinationString);
    NtClose(FileHandle);
    RtlSetLastWin32Error(8u);
    return 0;
  }
  if ( (_DWORD)v2 )
  {
    if ( (_DWORD)v2 == -1 )
    {
      *v12 = 0;
      v12[1] = 0x80000000;
    }
    else
    {
      *(_QWORD *)v12 = -10000 * v2;
    }
    v14 = 1;
  }
  else
  {
    *(_QWORD *)v12 = 0LL;
    v14 = 0;
  }
  *((_BYTE *)InputBuffer + 12) = v14;
  InputBuffer[2] = String2.Length;
  memcpy_0((char *)InputBuffer + 14, String2.Buffer, String2.Length);
  RtlFreeUnicodeString(&DestinationString);
  v10 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &v28, 0x110018u, InputBuffer, InputBufferLength, 0LL, 0);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
  NtClose(FileHandle);
  if ( v10 < 0 )
    goto LABEL_19;
  return 1;
}
