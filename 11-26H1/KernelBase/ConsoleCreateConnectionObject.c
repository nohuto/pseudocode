/*
 * XREFs of ConsoleCreateConnectionObject @ 0x180063F80
 * Callers:
 *     ConsoleInitialize @ 0x1800631B0 (ConsoleInitialize.c)
 *     ConsoleAttachOrAllocate @ 0x1800637D4 (ConsoleAttachOrAllocate.c)
 *     ConsoleAllocate @ 0x1800639F4 (ConsoleAllocate.c)
 * Callees:
 *     ConsoleInitializeServerData @ 0x1800641E4 (ConsoleInitializeServerData.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ConsoleCreateConnectionObject(HANDLE *a1, void *a2, _BYTE *a3, const void *a4, unsigned __int16 a5)
{
  int v8; // ebx
  ULONG EaLength; // esi
  char *Heap; // rax
  char *EaBuffer; // rdi
  const WCHAR *v12; // rdx
  NTSTATUS v13; // ebx
  __int64 result; // rax
  __int64 v15; // rax
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE Src[1344]; // [rsp+C0h] [rbp-40h] BYREF

  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset_0(Src, 0, 0x53CuLL);
  ConsoleInitializeServerData(Src);
  if ( a3 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a3[v15] );
    v8 = (unsigned __int8)(v15 + 1);
    EaLength = v8 + a5 + 1364;
  }
  else
  {
    LOBYTE(v8) = 0;
    EaLength = 1355;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, EaLength);
  EaBuffer = Heap;
  if ( !Heap )
    return 3221225626LL;
  *((_DWORD *)Heap + 1) = 87819776;
  *(_DWORD *)Heap = 0;
  strcpy(Heap + 8, "server");
  memcpy_0(Heap + 15, Src, 0x53CuLL);
  if ( a3 )
  {
    *(_DWORD *)EaBuffer = 1356;
    EaBuffer[1360] = 0;
    EaBuffer[1361] = v8 - 1;
    *((_WORD *)EaBuffer + 681) = a5;
    *((_DWORD *)EaBuffer + 339) = 0;
    memcpy_0(EaBuffer + 1364, a3, (unsigned __int8)v8);
    memcpy_0(&EaBuffer[(unsigned __int8)v8 + 1364], a4, a5);
  }
  v12 = L"\\Connect";
  if ( !a2 )
    v12 = L"\\Device\\ConDrv\\Connect";
  RtlInitUnicodeString(&DestinationString, v12);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v13 = NtCreateFile(a1, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, EaBuffer, EaLength);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  result = 0LL;
  if ( v13 < 0 )
    return (unsigned int)v13;
  return result;
}
