/*
 * XREFs of GetFileVersionInfoA @ 0x1800A4490
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetFileVersionInfoExW @ 0x1800A4570 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  NTSTATUS v7; // eax
  BOOL FileVersionInfo; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ANSI_STRING SourceString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  SourceString = 0LL;
  RtlInitAnsiString(&SourceString, lptstrFilename);
  v7 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 1u);
  if ( v7 < 0 )
  {
    SetLastError_0(v7);
    return 0;
  }
  else
  {
    FileVersionInfo = GetFileVersionInfoExW(3u, DestinationString.Buffer, dwHandle, dwLen, lpData);
    RtlFreeUnicodeString(&DestinationString);
    return FileVersionInfo;
  }
}
