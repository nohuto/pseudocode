/*
 * XREFs of SearchPathA @ 0x1800E7A20
 * Callers:
 *     PathSearchAndQualifyA @ 0x180142E00 (PathSearchAndQualifyA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     SearchPathW @ 0x1800E7E30 (SearchPathW.c)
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
  __int64 v7; // rdi
  LPWSTR *v10; // r12
  WCHAR *Heap; // rax
  WCHAR *v13; // rbx
  unsigned int v14; // eax
  WCHAR *v15; // rax
  DWORD v16; // eax
  int v17; // eax
  DWORD nBufferLengtha; // [rsp+30h] [rbp-48h] BYREF
  ULONG BytesInMultiByteString[2]; // [rsp+38h] [rbp-40h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR lpPatha[2]; // [rsp+50h] [rbp-28h] BYREF
  _UNICODE_STRING v22; // [rsp+60h] [rbp-18h] BYREF

  v6 = lpFilePart;
  v7 = nBufferLength;
  nBufferLengtha = 0;
  *(_QWORD *)BytesInMultiByteString = 0LL;
  v10 = (LPWSTR *)((unsigned __int64)BytesInMultiByteString & -(__int64)(lpFilePart != 0LL));
  *(_OWORD *)lpPatha = 0LL;
  v22 = 0LL;
  UnicodeString = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&v22, lpFileName) )
    return 0;
  if ( lpExtension )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpExtension) )
    {
LABEL_11:
      RtlFreeUnicodeString(&v22);
      return 0;
    }
  }
  else
  {
    UnicodeString.Buffer = 0LL;
  }
  if ( lpPath )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)lpPatha, lpPath) )
    {
      if ( lpExtension )
        RtlFreeUnicodeString(&UnicodeString);
      goto LABEL_11;
    }
  }
  else
  {
    lpPatha[1] = 0LL;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v7);
  v13 = Heap;
  if ( Heap )
  {
    v14 = SearchPathW(lpPatha[1], v22.Buffer, UnicodeString.Buffer, v7, Heap, v10);
    nBufferLengtha = v14;
    if ( v14 <= (unsigned int)v7 )
    {
      if ( !v14 )
        goto LABEL_32;
      LODWORD(lpFilePart) = 0;
      v17 = RtlUnicodeToMultiByteSize((PULONG)&lpFilePart, v13, 2 * v14);
      if ( v17 >= 0 )
      {
        if ( (int)lpFilePart >= (int)v7 )
        {
          nBufferLengtha = (_DWORD)lpFilePart + 1;
          goto LABEL_32;
        }
        v17 = RtlUnicodeToMultiByteN(lpBuffer, v7 - 1, (PULONG)&lpFilePart, v13, 2 * nBufferLengtha);
        if ( v17 >= 0 )
        {
          lpBuffer[(int)lpFilePart] = 0;
          nBufferLengtha = (unsigned int)lpFilePart;
          if ( !v6 )
            goto LABEL_32;
          if ( !*(_QWORD *)BytesInMultiByteString )
          {
            *v6 = 0LL;
            goto LABEL_32;
          }
          BytesInMultiByteString[0] = (__int64)(*(_QWORD *)BytesInMultiByteString - (_QWORD)v13) >> 1;
          v17 = RtlUnicodeToMultiByteSize(BytesInMultiByteString, v13, 2 * BytesInMultiByteString[0]);
          if ( v17 >= 0 )
          {
            *v6 = &lpBuffer[BytesInMultiByteString[0]];
            goto LABEL_32;
          }
        }
      }
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      v15 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * nBufferLengtha);
      v13 = v15;
      if ( !v15 )
      {
        BaseSetLastNTError(-1073741801);
        goto LABEL_33;
      }
      v16 = SearchPathW(lpPatha[1], v22.Buffer, UnicodeString.Buffer, nBufferLengtha, v15, v10);
      nBufferLengtha = v16;
      if ( !v16 )
      {
LABEL_32:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
        goto LABEL_33;
      }
      v17 = RtlUnicodeToMultiByteSize(&nBufferLengtha, v13, 2 * v16);
      if ( v17 >= 0 )
      {
        ++nBufferLengtha;
        goto LABEL_32;
      }
    }
    BaseSetLastNTError(v17);
    nBufferLengtha = 0;
    goto LABEL_32;
  }
  BaseSetLastNTError(-1073741801);
  nBufferLengtha = 0;
LABEL_33:
  if ( lpExtension )
    RtlFreeUnicodeString(&UnicodeString);
  if ( lpPath )
    RtlFreeUnicodeString((PUNICODE_STRING)lpPatha);
  RtlFreeUnicodeString(&v22);
  return nBufferLengtha;
}
