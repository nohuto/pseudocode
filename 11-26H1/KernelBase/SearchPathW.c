/*
 * XREFs of SearchPathW @ 0x1800E7E30
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     SearchPathA @ 0x1800E7A20 (SearchPathA.c)
 *     PathSearchAndQualifyW @ 0x1800E7D30 (PathSearchAndQualifyW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall SearchPathW(
        LPCWSTR lpPath,
        LPCWSTR lpFileName,
        LPCWSTR lpExtension,
        DWORD nBufferLength,
        LPWSTR lpBuffer,
        LPWSTR *lpFilePart)
{
  LPWSTR *v6; // rsi
  DWORD v10; // ebx
  USHORT i; // cx
  const WCHAR *v12; // rdx
  ULONG v13; // r14d
  unsigned int inited; // ecx
  LPWSTR v15; // rdi
  int SearchPath; // eax
  ULONG_PTR LengthNeeded; // [rsp+50h] [rbp-49h] BYREF
  ULONG_PTR FilePartSize; // [rsp+58h] [rbp-41h] BYREF
  _UNICODE_STRING CallerBuffer; // [rsp+60h] [rbp-39h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-29h] BYREF
  _UNICODE_STRING ExtensionString; // [rsp+80h] [rbp-19h] BYREF
  _UNICODE_STRING PathString; // [rsp+90h] [rbp-9h] BYREF
  PWSTR Path; // [rsp+F0h] [rbp+57h] BYREF

  v6 = lpFilePart;
  LengthNeeded = 0LL;
  FilePartSize = 0LL;
  Path = 0LL;
  v10 = 0;
  CallerBuffer = 0LL;
  ExtensionString = 0LL;
  DestinationString = 0LL;
  PathString = 0LL;
  if ( lpFilePart )
    *lpFilePart = 0LL;
  RtlInitUnicodeString(&DestinationString, lpFileName);
  for ( i = DestinationString.Length; i >= 2u; DestinationString.Length = i )
  {
    if ( DestinationString.Buffer[((unsigned __int64)i >> 1) - 1] != 32 )
      break;
    i -= 2;
  }
  if ( !i )
  {
    inited = -1073741811;
    goto LABEL_12;
  }
  RtlInitUnicodeString(&ExtensionString, lpExtension);
  if ( lpPath )
  {
    v12 = lpPath;
    v13 = 6;
    Path = (PWSTR)lpPath;
    goto LABEL_7;
  }
  SearchPath = RtlGetSearchPath(&Path);
  if ( SearchPath >= 0 )
  {
    v12 = Path;
    v13 = 7;
LABEL_7:
    inited = RtlInitUnicodeStringEx(&PathString, v12);
    if ( inited >> 30 != 3 )
    {
      CallerBuffer.Length = 0;
      if ( nBufferLength > 0x7FFF )
        CallerBuffer.MaximumLength = -2;
      else
        CallerBuffer.MaximumLength = 2 * nBufferLength;
      v15 = lpBuffer;
      CallerBuffer.Buffer = lpBuffer;
      inited = RtlDosSearchPath_Ustr(
                 v13,
                 &PathString,
                 &DestinationString,
                 &ExtensionString,
                 &CallerBuffer,
                 0LL,
                 0LL,
                 &FilePartSize,
                 &LengthNeeded);
      if ( inited >> 30 == 3 )
      {
        if ( inited != -1073741789 )
          goto LABEL_12;
        if ( LengthNeeded >> 1 > 0xFFFFFFFF )
        {
          inited = -1073741562;
          goto LABEL_12;
        }
        v10 = LengthNeeded >> 1;
      }
      else
      {
        if ( v6 )
          *v6 = &v15[FilePartSize];
        v10 = CallerBuffer.Length >> 1;
      }
LABEL_13:
      if ( lpPath )
        return v10;
      goto LABEL_16;
    }
LABEL_12:
    BaseSetLastNTError(inited);
    goto LABEL_13;
  }
  BaseSetLastNTError(SearchPath);
LABEL_16:
  if ( Path )
    RtlReleasePath(Path);
  return v10;
}
