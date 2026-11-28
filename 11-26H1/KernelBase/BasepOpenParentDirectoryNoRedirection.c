/*
 * XREFs of BasepOpenParentDirectoryNoRedirection @ 0x18011B448
 * Callers:
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     InternalCreateDirectoryW @ 0x180108204 (InternalCreateDirectoryW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateFile2 @ 0x180050F60 (CreateFile2.c)
 *     BasepGetFileRedirectionStatus @ 0x18019095C (BasepGetFileRedirectionStatus.c)
 *     RtlStringCbCopyUnicodeString @ 0x180191374 (RtlStringCbCopyUnicodeString.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepOpenParentDirectoryNoRedirection(_WORD *a1, _QWORD *a2)
{
  int FileRedirectionStatus; // ebx
  SIZE_T v5; // r8
  const WCHAR *Heap; // rax
  const WCHAR *v7; // rdi
  WCHAR *v8; // rbp
  int v9; // eax
  NTSTATUS v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  HANDLE v13; // rax
  void *v14; // rsi
  CREATEFILE2_EXTENDED_PARAMETERS pCreateExParams; // [rsp+30h] [rbp-268h] BYREF
  char v17; // [rsp+50h] [rbp-248h] BYREF

  memset(&pCreateExParams, 0, sizeof(pCreateExParams));
  if ( !*a1 )
    return (unsigned int)-1073741811;
  v5 = (unsigned __int16)*a1 + 2LL;
  if ( v5 <= 0x20A )
  {
    v8 = 0LL;
    v7 = (const WCHAR *)&v17;
  }
  else
  {
    Heap = (const WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v5);
    v7 = Heap;
    if ( !Heap )
      return (unsigned int)-1073741801;
    v8 = (WCHAR *)Heap;
  }
  v9 = RtlStringCbCopyUnicodeString(v7, (unsigned __int16)*a1 + 2LL, a1);
  FileRedirectionStatus = v9;
  if ( v9 < 0 )
  {
    v10 = v9;
LABEL_10:
    BaseSetLastNTError(v10);
    goto LABEL_23;
  }
  v11 = (unsigned __int16)*a1 >> 1;
  v12 = (unsigned int)(v11 - 1);
  if ( v11 )
  {
    do
    {
      if ( v7[v12] != 92 )
        break;
      v12 = (unsigned int)(v12 - 1);
    }
    while ( (int)v12 >= 0 );
  }
  if ( (int)v12 > 0 )
  {
    while ( v7[v12] != 92 )
    {
      v12 = (unsigned int)(v12 - 1);
      if ( (int)v12 < 0 )
        goto LABEL_15;
    }
    v7[v12 + 1] = 0;
    pCreateExParams.dwSize = 32;
    pCreateExParams.dwFileFlags = 0x2000000;
    v13 = CreateFile2(v7, 0x80000000, 1u, 3u, &pCreateExParams);
    v14 = v13;
    if ( v13 == (HANDLE)-1LL )
      goto LABEL_23;
    FileRedirectionStatus = BasepGetFileRedirectionStatus(v7, v13);
    if ( FileRedirectionStatus < 0 )
    {
      NtClose(v14);
      v10 = FileRedirectionStatus;
      goto LABEL_10;
    }
    *a2 = v14;
  }
  else
  {
LABEL_15:
    FileRedirectionStatus = -1073741811;
  }
LABEL_23:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return (unsigned int)FileRedirectionStatus;
}
