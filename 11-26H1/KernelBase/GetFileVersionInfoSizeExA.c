/*
 * XREFs of GetFileVersionInfoSizeExA @ 0x1800A3750
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetFileVersionInfoSizeExW @ 0x1800A41C0 (GetFileVersionInfoSizeExW.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExA(DWORD dwFlags, LPCSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  NTSTATUS v5; // eax
  DWORD FileVersionInfoSize; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  ANSI_STRING SourceString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  SourceString = 0LL;
  RtlInitAnsiString(&SourceString, lpwstrFilename);
  v5 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 1u);
  if ( v5 >= 0 )
  {
    FileVersionInfoSize = GetFileVersionInfoSizeExW(dwFlags, DestinationString.Buffer, lpdwHandle);
    RtlFreeUnicodeString(&DestinationString);
    return FileVersionInfoSize;
  }
  else
  {
    SetLastError_0(v5);
    return 0;
  }
}
