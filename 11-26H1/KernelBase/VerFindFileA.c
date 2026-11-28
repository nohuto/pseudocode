/*
 * XREFs of VerFindFileA @ 0x180134E70
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     VerFindFileW @ 0x180135950 (VerFindFileW.c)
 */

DWORD __stdcall VerFindFileA(
        DWORD uFlags,
        LPCSTR szFileName,
        LPCSTR szWinDir,
        LPCSTR szAppDir,
        LPSTR szCurDir,
        PUINT puCurDirLen,
        LPSTR szDestDir,
        PUINT puDestDirLen)
{
  USHORT *v8; // r14
  USHORT *v9; // r15
  unsigned int v10; // ebx
  unsigned int v11; // edi
  bool v14; // zf
  NTSTATUS v15; // eax
  DWORD v16; // ecx
  NTSTATUS v18; // esi
  _UNICODE_STRING *v19; // rcx
  WCHAR *Heap; // rax
  DWORD FileW; // ebx
  _STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  LPWSTR v23[2]; // [rsp+50h] [rbp-39h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING v25; // [rsp+70h] [rbp-19h] BYREF
  UNICODE_STRING SourceString; // [rsp+80h] [rbp-9h] BYREF

  v8 = (USHORT *)puCurDirLen;
  v9 = (USHORT *)puDestDirLen;
  v10 = 1;
  v11 = 1;
  if ( *puCurDirLen )
    v10 = *puCurDirLen;
  v14 = *puDestDirLen == 0;
  UnicodeString = 0LL;
  if ( !v14 )
    v11 = *puDestDirLen;
  v25 = 0LL;
  if ( v10 > 0x104 )
    v10 = 260;
  *(_OWORD *)v23 = 0LL;
  if ( v11 > 0x104 )
    v11 = 260;
  LODWORD(puCurDirLen) = v10;
  LODWORD(puDestDirLen) = v11;
  SourceString = 0LL;
  DestinationString = 0LL;
  RtlInitAnsiString(&DestinationString, szFileName);
  v15 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v15 < 0 )
  {
    v16 = v15;
LABEL_11:
    SetLastError_0(v16);
    return 4;
  }
  RtlInitAnsiString(&DestinationString, szAppDir);
  v18 = RtlAnsiStringToUnicodeString(&v25, &DestinationString, 1u);
  if ( v18 < 0 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    v16 = v18;
    goto LABEL_11;
  }
  WORD1(v23[0]) = 2 * v10;
  v23[1] = (LPWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(2 * v10));
  if ( !v23[1] )
  {
    RtlFreeUnicodeString(&UnicodeString);
    v19 = &v25;
LABEL_16:
    RtlFreeUnicodeString(v19);
    v16 = 8;
    goto LABEL_11;
  }
  SourceString.MaximumLength = 2 * v11;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(2 * v11));
  SourceString.Buffer = Heap;
  if ( !Heap )
  {
    RtlFreeUnicodeString(&UnicodeString);
    RtlFreeUnicodeString(&v25);
    v19 = (_UNICODE_STRING *)v23;
    goto LABEL_16;
  }
  FileW = VerFindFileW(
            uFlags,
            UnicodeString.Buffer,
            0LL,
            v25.Buffer,
            v23[1],
            (PUINT)&puCurDirLen,
            Heap,
            (PUINT)&puDestDirLen);
  if ( (FileW & 4) != 0 )
  {
    *szCurDir = 0;
    *(_DWORD *)v8 = (_DWORD)puCurDirLen;
    *szDestDir = 0;
    *(_DWORD *)v9 = (_DWORD)puDestDirLen;
  }
  else
  {
    LOWORD(v23[0]) = 2 * (_WORD)puCurDirLen;
    SourceString.Length = 2 * (_WORD)puDestDirLen;
    DestinationString.Buffer = szCurDir;
    DestinationString.MaximumLength = *v8;
    RtlUnicodeStringToAnsiString(&DestinationString, (PCUNICODE_STRING)v23, 0);
    *(_DWORD *)v8 = DestinationString.Length;
    DestinationString.Buffer = szDestDir;
    DestinationString.MaximumLength = *v9;
    RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
    *(_DWORD *)v9 = DestinationString.Length;
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v25);
  RtlFreeUnicodeString((PUNICODE_STRING)v23);
  RtlFreeUnicodeString(&SourceString);
  return FileW;
}
