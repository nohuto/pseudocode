/*
 * XREFs of GetTempFileNameW @ 0x1800FB410
 * Callers:
 *     GetTempFileNameA @ 0x180114480 (GetTempFileNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

UINT __stdcall GetTempFileNameW(LPCWSTR lpPathName, LPCWSTR lpPrefixString, UINT uUnique, LPWSTR lpTempFileName)
{
  unsigned __int16 v7; // r15
  int inited; // eax
  unsigned int Length; // ebx
  __int64 v10; // rdi
  DWORD FileAttributesW; // eax
  char v12; // cl
  USHORT v13; // cx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  WCHAR *v16; // rdi
  int v17; // r12d
  WCHAR *v18; // r13
  ULONG v19; // ebx
  int v20; // r15d
  unsigned __int16 v21; // bx
  int v22; // eax
  unsigned int v23; // r14d
  WCHAR *v24; // rdi
  WCHAR v25; // ax
  void *FileInternal; // rax
  __int64 v27; // rcx
  ULONG v29; // ecx
  ULONG LastErrorValue; // eax
  ULONG v31; // eax
  ULONG v32; // eax
  ULONG v33; // eax
  ULONG v34; // eax
  ULONG v35; // eax
  bool v36; // zf
  ULONG v37; // eax
  ULONG v38; // eax
  ULONG v39; // eax
  ULONG v40; // eax
  ULONG v41; // eax
  ULONG v42; // eax
  DWORD v43; // eax
  PUCHAR SourceCharacter; // [rsp+30h] [rbp-49h] BYREF
  WCHAR *v45; // [rsp+38h] [rbp-41h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  _UNICODE_STRING v47; // [rsp+50h] [rbp-29h] BYREF
  _DWORD v48[4]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v49; // [rsp+70h] [rbp-9h]
  CHAR String[8]; // [rsp+80h] [rbp+7h] BYREF

  v7 = uUnique;
  SourceCharacter = 0LL;
  DestinationString = 0LL;
  v47 = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
  if ( inited < 0 )
  {
LABEL_53:
    BaseSetLastNTError(inited);
    return 0;
  }
  Length = DestinationString.Length;
  if ( !DestinationString.Length || lpPathName[(DestinationString.Length >> 1) - 1] != 92 )
    Length = DestinationString.Length + 2;
  if ( Length > 0x1F0 )
  {
    v29 = 111;
    goto LABEL_28;
  }
  if ( lpTempFileName != lpPathName )
    memmove_0(lpTempFileName, lpPathName, DestinationString.Length);
  v10 = (Length >> 1) - 1;
  lpTempFileName[v10] = 0;
  FileAttributesW = GetFileAttributesW(lpTempFileName);
  v12 = FileAttributesW;
  if ( FileAttributesW != -1
    || (lpTempFileName[v10] = 92,
        lpTempFileName[(unsigned __int64)Length >> 1] = 0,
        v43 = GetFileAttributesW(lpTempFileName),
        lpTempFileName[v10] = 0,
        v12 = v43,
        v43 != -1) )
  {
    if ( (v12 & 0x10) != 0 )
    {
      lpTempFileName[v10] = 92;
      inited = RtlInitUnicodeStringEx(&v47, lpPrefixString);
      if ( inited >= 0 )
      {
        v13 = v47.Length;
        if ( v47.Length > 6u )
        {
          v13 = 6;
          v47.Length = 6;
        }
        v14 = Length;
        v15 = v13;
        v16 = &lpTempFileName[v14 >> 1];
        memmove_0(v16, lpPrefixString, v13);
        v17 = v7;
        v18 = &v16[v15 >> 1];
        v45 = v18;
        v19 = v7;
        v20 = 0;
        if ( v17 )
          goto LABEL_19;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v19 )
              v21 = v19 + 1;
            else
              v21 = dword_1803B29C0++ + ((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24);
            v22 = v21;
            if ( !v21 )
              v22 = 1;
            v19 = v22;
LABEL_19:
            RtlIntegerToChar(v19, 0x10u, 5u, String);
            v23 = 0;
            SourceCharacter = (PUCHAR)String;
            v24 = v18;
            do
            {
              v25 = RtlAnsiCharToUnicodeChar(&SourceCharacter);
              *v24 = v25;
              if ( !v25 )
                break;
              ++v24;
              ++v23;
            }
            while ( v23 < 4 );
            memmove_0(v24, L".tmp", 0xAuLL);
            v18 = v45;
            if ( v17 )
              return v19;
            if ( !RtlIsDosDeviceName_U(lpTempFileName) )
              break;
            if ( (++v20 & 0xFFFF0000) != 0 )
            {
              v29 = 123;
              goto LABEL_28;
            }
          }
          v48[0] = 32;
          *(_QWORD *)&v48[1] = 128LL;
          v48[3] = 0;
          v49 = 0LL;
          FileInternal = (void *)CreateFileInternal(lpTempFileName, 0x80000000, 0, 1, (__int64)v48, 1);
          if ( FileInternal != (void *)-1LL )
          {
            NtClose(FileInternal);
            return v19;
          }
          IsBrokeredCreateDirectoryWPresent(v27);
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          if ( LastErrorValue > 0x57 )
            break;
          if ( LastErrorValue == 87 )
            return 0;
          v37 = LastErrorValue - 2;
          if ( !v37 )
            return 0;
          v38 = v37 - 1;
          if ( !v38 )
            return 0;
          v39 = v38 - 2;
          if ( v39 )
          {
            v40 = v39 - 14;
            if ( !v40 )
              return 0;
            v41 = v40 - 34;
            if ( !v41 )
              return 0;
            v42 = v41 - 12;
            if ( !v42 )
              return 0;
            v36 = v42 == 17;
            goto LABEL_40;
          }
          if ( NtCurrentTeb()->LastStatusValue != -1073741638 && NtCurrentTeb()->LastStatusValue != -1073741738 )
            return 0;
LABEL_41:
          if ( (++v20 & 0xFFFF0000) != 0 )
            return 0;
        }
        v31 = LastErrorValue - 112;
        if ( !v31 )
          return 0;
        v32 = v31 - 11;
        if ( !v32 )
          return 0;
        v33 = v32 - 38;
        if ( !v33 )
          return 0;
        v34 = v33 - 1231;
        if ( !v34 )
          return 0;
        v35 = v34 - 1;
        if ( !v35 )
          return 0;
        v36 = v35 == 423;
LABEL_40:
        if ( v36 )
          return 0;
        goto LABEL_41;
      }
      goto LABEL_53;
    }
  }
  v29 = 267;
LABEL_28:
  RtlSetLastWin32Error(v29);
  return 0;
}
