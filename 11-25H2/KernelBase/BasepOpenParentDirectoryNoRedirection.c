/*
 * XREFs of BasepOpenParentDirectoryNoRedirection @ 0x180122FFC
 * Callers:
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     InternalCreateDirectoryW @ 0x18006A15C (InternalCreateDirectoryW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CreateFile2 @ 0x18001F820 (CreateFile2.c)
 *     BasepGetFileRedirectionStatus @ 0x180191D94 (BasepGetFileRedirectionStatus.c)
 *     RtlStringCbCopyUnicodeString @ 0x180192514 (RtlStringCbCopyUnicodeString.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasepOpenParentDirectoryNoRedirection(_WORD *a1, _QWORD *a2)
{
  WCHAR *p_FileName; // rdi
  WCHAR *v5; // rbp
  int FileRedirectionStatus; // ebx
  WCHAR *Heap; // rax
  int v8; // eax
  NTSTATUS v9; // ecx
  unsigned __int16 i; // cx
  HANDLE v11; // rax
  void *v12; // rsi
  CREATEFILE2_EXTENDED_PARAMETERS pCreateExParams; // [rsp+30h] [rbp-268h] BYREF
  WCHAR FileName; // [rsp+50h] [rbp-248h] BYREF

  p_FileName = &FileName;
  v5 = 0LL;
  memset(&pCreateExParams, 0, sizeof(pCreateExParams));
  if ( !*a1 )
    return (unsigned int)-1073741811;
  if ( (*a1 & 0xFFFEu) > 0x208 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)*a1 + 2LL);
    p_FileName = Heap;
    if ( !Heap )
      return (unsigned int)-1073741801;
    v5 = Heap;
  }
  v8 = RtlStringCbCopyUnicodeString(p_FileName, (unsigned __int16)*a1 + 2LL, a1);
  FileRedirectionStatus = v8;
  if ( v8 < 0 )
  {
    v9 = v8;
LABEL_9:
    BaseSetLastNTError(v9);
    goto LABEL_21;
  }
  for ( i = (*a1 >> 1) - 1; p_FileName[i] == 92; --i )
    ;
  if ( i )
  {
    while ( p_FileName[i] != 92 )
      --i;
    p_FileName[i + 1] = 0;
    pCreateExParams.dwSize = 32;
    pCreateExParams.dwFileFlags = 0x2000000;
    v11 = CreateFile2(p_FileName, 0x80000000, 1u, 3u, &pCreateExParams);
    v12 = v11;
    if ( v11 == (HANDLE)-1LL )
      goto LABEL_21;
    FileRedirectionStatus = BasepGetFileRedirectionStatus(p_FileName, v11);
    if ( FileRedirectionStatus < 0 )
    {
      NtClose(v12);
      v9 = FileRedirectionStatus;
      goto LABEL_9;
    }
    *a2 = v12;
  }
  else
  {
    FileRedirectionStatus = -1073741811;
  }
LABEL_21:
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return (unsigned int)FileRedirectionStatus;
}
