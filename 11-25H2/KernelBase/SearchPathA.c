/*
 * XREFs of SearchPathA @ 0x1800E52E0
 * Callers:
 *     PathSearchAndQualifyA @ 0x180139B80 (PathSearchAndQualifyA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 *     SearchPathW @ 0x1800E56E0 (SearchPathW.c)
 */

DWORD __stdcall SearchPathA(
        LPCSTR lpPath,
        LPCSTR lpFileName,
        LPCSTR lpExtension,
        DWORD nBufferLength,
        LPSTR lpBuffer,
        LPSTR *lpFilePart)
{
  LPSTR *v6; // r14
  __int64 v8; // rdi
  LPWSTR *v10; // r12
  WCHAR *Heap; // rax
  WCHAR *v13; // rbx
  DWORD v14; // eax
  WCHAR *v15; // rax
  DWORD v16; // eax
  int v17; // eax
  ULONG BytesInMultiByteString; // [rsp+30h] [rbp-40h] BYREF
  ULONG v19[2]; // [rsp+38h] [rbp-38h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING v21; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpPatha[2]; // [rsp+60h] [rbp-10h] BYREF

  v6 = lpFilePart;
  *(_QWORD *)v19 = 0LL;
  v8 = nBufferLength;
  v10 = (LPWSTR *)((unsigned __int64)v19 & -(__int64)(lpFilePart != 0LL));
  *(_OWORD *)lpPatha = 0LL;
  v21 = 0LL;
  UnicodeString = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&v21, lpFileName) )
    return 0;
  if ( lpExtension && !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpExtension) )
  {
LABEL_9:
    RtlFreeUnicodeString(&v21);
    return 0;
  }
  if ( lpPath && !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)lpPatha, lpPath) )
  {
    if ( lpExtension )
      RtlFreeUnicodeString(&UnicodeString);
    goto LABEL_9;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v8);
  v13 = Heap;
  if ( Heap )
  {
    v14 = SearchPathW(lpPatha[1], v21.Buffer, UnicodeString.Buffer, v8, Heap, v10);
    LODWORD(lpFilePart) = v14;
    if ( v14 <= (unsigned int)v8 )
    {
      if ( !v14 )
        goto LABEL_29;
      BytesInMultiByteString = 0;
      v17 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v13, 2 * v14);
      if ( v17 >= 0 )
      {
        if ( (int)BytesInMultiByteString >= (int)v8 )
        {
          LODWORD(lpFilePart) = BytesInMultiByteString + 1;
          goto LABEL_29;
        }
        v17 = RtlUnicodeToMultiByteN(lpBuffer, v8 - 1, &BytesInMultiByteString, v13, 2 * (_DWORD)lpFilePart);
        if ( v17 >= 0 )
        {
          lpBuffer[BytesInMultiByteString] = 0;
          LODWORD(lpFilePart) = BytesInMultiByteString;
          if ( !v6 )
            goto LABEL_29;
          if ( !*(_QWORD *)v19 )
          {
            *v6 = 0LL;
            goto LABEL_29;
          }
          v19[0] = (__int64)(*(_QWORD *)v19 - (_QWORD)v13) >> 1;
          v17 = RtlUnicodeToMultiByteSize(v19, v13, 2 * v19[0]);
          if ( v17 >= 0 )
          {
            *v6 = &lpBuffer[v19[0]];
            goto LABEL_29;
          }
        }
      }
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      v15 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * (unsigned int)lpFilePart);
      v13 = v15;
      if ( !v15 )
      {
        BaseSetLastNTError(-1073741801);
        goto LABEL_30;
      }
      v16 = SearchPathW(lpPatha[1], v21.Buffer, UnicodeString.Buffer, (DWORD)lpFilePart, v15, v10);
      LODWORD(lpFilePart) = v16;
      if ( !v16 )
      {
LABEL_29:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
        goto LABEL_30;
      }
      v17 = RtlUnicodeToMultiByteSize((PULONG)&lpFilePart, v13, 2 * v16);
      if ( v17 >= 0 )
      {
        LODWORD(lpFilePart) = (_DWORD)lpFilePart + 1;
        goto LABEL_29;
      }
    }
    BaseSetLastNTError(v17);
    LODWORD(lpFilePart) = 0;
    goto LABEL_29;
  }
  BaseSetLastNTError(-1073741801);
  LODWORD(lpFilePart) = 0;
LABEL_30:
  if ( lpExtension )
    RtlFreeUnicodeString(&UnicodeString);
  if ( lpPath )
    RtlFreeUnicodeString((PUNICODE_STRING)lpPatha);
  RtlFreeUnicodeString(&v21);
  return (unsigned int)lpFilePart;
}
