/*
 * XREFs of BasepOpenParentDirectoryNoRedirection
 * Callers:
 *     CreateFileInternal
 * Callees:
 *     __security_check_cookie
 *     BasepGetFileRedirectionStatus
 *     BaseSetLastNTError
 *     CreateFile2
 *     RtlStringCbCopyUnicodeString
 */

__int64 __fastcall BasepOpenParentDirectoryNoRedirection(PCUNICODE_STRING SourceString, _QWORD *a2)
{
  wchar_t *p_pszDest; // rdi
  wchar_t *v5; // rbp
  NTSTATUS FileRedirectionStatus; // ebx
  wchar_t *Heap; // rax
  NTSTATUS v8; // eax
  DWORD v9; // r8d
  DWORD v10; // r9d
  NTSTATUS v11; // ecx
  unsigned __int16 i; // cx
  HANDLE v13; // rax
  void *v14; // rsi
  _CREATEFILE2_EXTENDED_PARAMETERS pCreateExParams; // [rsp+30h] [rbp-268h] BYREF
  wchar_t pszDest; // [rsp+50h] [rbp-248h] BYREF

  p_pszDest = &pszDest;
  v5 = 0LL;
  memset(&pCreateExParams, 0, sizeof(pCreateExParams));
  if ( !SourceString->Length )
  {
    return (unsigned int)-1073741811;
  }
  if ( (SourceString->Length & 0xFFFEu) > 0x208 )
  {
    Heap = (wchar_t *)RtlAllocateHeap(
                        *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                        KernelBaseGlobalData,
                        SourceString->Length + 2LL);
    p_pszDest = Heap;
    if ( !Heap )
    {
      return (unsigned int)-1073741801;
    }
    v5 = Heap;
  }
  v8 = RtlStringCbCopyUnicodeString(p_pszDest, SourceString->Length + 2LL, SourceString);
  FileRedirectionStatus = v8;
  if ( v8 < 0 )
  {
    v11 = v8;
LABEL_9:
    BaseSetLastNTError(v11);
    goto LABEL_21;
  }
  for ( i = (SourceString->Length >> 1) - 1; p_pszDest[i] == 92; --i )
  {
    ;
  }
  if ( i )
  {
    while ( p_pszDest[i] != 92 )
    {
      --i;
    }
    p_pszDest[i + 1] = 0;
    pCreateExParams.dwSize = 32;
    pCreateExParams.dwFileFlags = 0x2000000;
    v13 = CreateFile2(p_pszDest, 0xFFFFu, v9, v10, &pCreateExParams);
    v14 = v13;
    if ( v13 == (HANDLE)-1LL )
    {
      goto LABEL_21;
    }
    FileRedirectionStatus = BasepGetFileRedirectionStatus(p_pszDest, v13);
    if ( FileRedirectionStatus < 0 )
    {
      NtClose(v14);
      v11 = FileRedirectionStatus;
      goto LABEL_9;
    }
    *a2 = v14;
  }
  else
  {
    FileRedirectionStatus = STATUS_INVALID_PARAMETER;
  }
LABEL_21:
  if ( v5 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v5);
  }
  return (unsigned int)FileRedirectionStatus;
}
