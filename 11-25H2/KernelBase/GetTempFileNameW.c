/*
 * XREFs of GetTempFileNameW @ 0x1800F7780
 * Callers:
 *     GetTempFileNameA @ 0x1801106B0 (GetTempFileNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     GetFileAttributesW @ 0x18005B340 (GetFileAttributesW.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

UINT __stdcall GetTempFileNameW(LPCWSTR lpPathName, LPCWSTR lpPrefixString, UINT uUnique, LPWSTR lpTempFileName)
{
  unsigned __int16 v7; // r15
  int inited; // eax
  unsigned int Length; // ebx
  __int64 v10; // rdi
  DWORD FileAttributesW; // eax
  USHORT v12; // cx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  WCHAR *v15; // rdi
  ULONG v16; // r13d
  WCHAR *v17; // r12
  unsigned int v18; // r14d
  WCHAR *v19; // rdi
  int v20; // r15d
  ULONG v21; // ebx
  WCHAR v22; // ax
  const WCHAR *v23; // rsi
  HANDLE FileW; // rax
  ULONG LastErrorValue; // eax
  ULONG v27; // eax
  ULONG v28; // eax
  ULONG v29; // eax
  ULONG v30; // eax
  ULONG v31; // eax
  bool v32; // zf
  ULONG v33; // ecx
  ULONG v34; // eax
  ULONG v35; // eax
  ULONG v36; // eax
  ULONG v37; // eax
  ULONG v38; // eax
  ULONG v39; // eax
  PUCHAR SourceCharacter; // [rsp+48h] [rbp-31h] BYREF
  PCWSTR Name; // [rsp+50h] [rbp-29h]
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-21h] BYREF
  _UNICODE_STRING v43; // [rsp+68h] [rbp-11h] BYREF
  CHAR String[8]; // [rsp+78h] [rbp-1h] BYREF

  Name = lpTempFileName;
  SourceCharacter = 0LL;
  v7 = uUnique;
  DestinationString = 0LL;
  v43 = 0LL;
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
    v33 = 111;
    goto LABEL_38;
  }
  if ( lpTempFileName != lpPathName )
    memmove_0(lpTempFileName, lpPathName, DestinationString.Length);
  v10 = (Length >> 1) - 1;
  lpTempFileName[v10] = 0;
  FileAttributesW = GetFileAttributesW(lpTempFileName);
  if ( FileAttributesW != -1
    || (lpTempFileName[v10] = 92,
        lpTempFileName[(unsigned __int64)Length >> 1] = 0,
        FileAttributesW = GetFileAttributesW(lpTempFileName),
        lpTempFileName[v10] = 0,
        FileAttributesW != -1) )
  {
    if ( (FileAttributesW & 0x10) != 0 )
    {
      lpTempFileName[v10] = 92;
      inited = RtlInitUnicodeStringEx(&v43, lpPrefixString);
      if ( inited >= 0 )
      {
        v12 = v43.Length;
        if ( v43.Length > 6u )
        {
          v12 = 6;
          v43.Length = 6;
        }
        v13 = Length;
        v14 = v12;
        v15 = &lpTempFileName[v13 >> 1];
        memmove_0(v15, lpPrefixString, v12);
        v16 = v7;
        v17 = &v15[v14 >> 1];
        v18 = 0;
        v19 = v17;
        v20 = 0;
        v21 = v16;
        if ( !v16 )
          goto LABEL_24;
        while ( 1 )
        {
          RtlIntegerToChar(v21, 0x10u, 5u, String);
          SourceCharacter = (PUCHAR)String;
          do
          {
            v22 = RtlAnsiCharToUnicodeChar(&SourceCharacter);
            *v19 = v22;
            if ( !v22 )
              break;
            ++v19;
            ++v18;
          }
          while ( v18 < 4 );
          memmove_0(v19, L".tmp", 0xAuLL);
          v23 = Name;
          v18 = 0;
          if ( v16 )
            return v21;
          if ( !RtlIsDosDeviceName_U(Name) )
            break;
          if ( (++v20 & 0xFFFF0000) != 0 )
          {
            v33 = 123;
            goto LABEL_38;
          }
LABEL_23:
          v19 = v17;
LABEL_24:
          if ( v21 )
            LOWORD(v21) = v21 + 1;
          else
            LOWORD(v21) = dword_1803B19B8++ + ((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24);
          v21 = (unsigned __int16)v21;
          if ( !(_WORD)v21 )
            v21 = 1;
        }
        FileW = CreateFileW(v23, 0x80000000, 0, 0LL, 1u, 0x80u, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          NtClose(FileW);
          return v21;
        }
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        if ( LastErrorValue <= 0x57 )
        {
          if ( LastErrorValue == 87 )
            return 0;
          v34 = LastErrorValue - 2;
          if ( !v34 )
            return 0;
          v35 = v34 - 1;
          if ( !v35 )
            return 0;
          v36 = v35 - 2;
          if ( !v36 )
          {
            if ( NtCurrentTeb()->LastStatusValue != -1073741638 && NtCurrentTeb()->LastStatusValue != -1073741738 )
              return 0;
            goto LABEL_22;
          }
          v37 = v36 - 14;
          if ( !v37 )
            return 0;
          v38 = v37 - 34;
          if ( !v38 )
            return 0;
          v39 = v38 - 12;
          if ( !v39 )
            return 0;
          v32 = v39 == 17;
        }
        else
        {
          v27 = LastErrorValue - 112;
          if ( !v27 )
            return 0;
          v28 = v27 - 11;
          if ( !v28 )
            return 0;
          v29 = v28 - 38;
          if ( !v29 )
            return 0;
          v30 = v29 - 1231;
          if ( !v30 )
            return 0;
          v31 = v30 - 1;
          if ( !v31 )
            return 0;
          v32 = v31 == 423;
        }
        if ( v32 )
          return 0;
LABEL_22:
        if ( (++v20 & 0xFFFF0000) != 0 )
          return 0;
        goto LABEL_23;
      }
      goto LABEL_53;
    }
  }
  v33 = 267;
LABEL_38:
  RtlSetLastWin32Error(v33);
  return 0;
}
