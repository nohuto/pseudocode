/*
 * XREFs of GetEnvironmentStrings @ 0x18010DF90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

LPCH __stdcall GetEnvironmentStrings()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  const wchar_t *Environment; // rbx
  WCHAR *v2; // rdi
  ULONG UnicodeSize; // esi
  NTSTATUS v4; // ebx
  CHAR *Heap; // rax
  CHAR *v6; // rbx
  NTSTATUS v7; // edi
  NTSTATUS v8; // ecx
  ULONG BytesInMultiByteString; // [rsp+60h] [rbp+8h] BYREF

  BytesInMultiByteString = 0;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlAcquirePebLock();
  Environment = (const wchar_t *)ProcessParameters->Environment;
  v2 = (WCHAR *)Environment;
  do
    Environment += (unsigned int)wcslen(Environment) + 1;
  while ( *Environment );
  UnicodeSize = (_DWORD)Environment - (_DWORD)v2 + 2;
  v4 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v2, UnicodeSize);
  if ( v4 < 0 )
  {
    RtlReleasePebLock();
    v8 = v4;
    goto LABEL_7;
  }
  Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 1572864, BytesInMultiByteString);
  v6 = Heap;
  if ( !Heap )
  {
    RtlReleasePebLock();
    v8 = -1073741801;
    goto LABEL_7;
  }
  v7 = RtlUnicodeToOemN(Heap, BytesInMultiByteString, 0LL, v2, UnicodeSize);
  if ( v7 < 0 )
  {
    RtlReleasePebLock();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v8 = v7;
LABEL_7:
    BaseSetLastNTError(v8);
    return 0LL;
  }
  RtlReleasePebLock();
  return v6;
}
