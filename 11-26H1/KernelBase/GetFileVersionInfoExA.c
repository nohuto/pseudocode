/*
 * XREFs of GetFileVersionInfoExA @ 0x1800A43E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetFileVersionInfoExW @ 0x1800A4570 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoExA(DWORD dwFlags, LPCSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  NTSTATUS v8; // eax
  BOOL FileVersionInfo; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ANSI_STRING SourceString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  SourceString = 0LL;
  RtlInitAnsiString(&SourceString, lpwstrFilename);
  v8 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 1u);
  if ( v8 < 0 )
  {
    SetLastError_0(v8);
    return 0;
  }
  else
  {
    FileVersionInfo = GetFileVersionInfoExW(dwFlags, DestinationString.Buffer, dwHandle, dwLen, lpData);
    RtlFreeUnicodeString(&DestinationString);
    return FileVersionInfo;
  }
}
