/*
 * XREFs of GetEAAumidIfPresent @ 0x18018F20C
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     GetEaAumid @ 0x18018F3C0 (GetEaAumid.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetEAAumidIfPresent(const WCHAR *a1, wchar_t *a2)
{
  HANDLE FileW; // rsi
  int Status; // ebx
  wchar_t *String; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  int EaList; // [rsp+68h] [rbp-98h] BYREF
  char v9[42]; // [rsp+6Ch] [rbp-94h] BYREF
  _BYTE Buffer[512]; // [rsp+A0h] [rbp-60h] BYREF

  String = 0LL;
  *a2 = 0;
  IoStatusBlock = 0LL;
  FileW = CreateFileW(a1, 8u, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    EaList = 0;
    strcpy(v9, "(MICROSOFT.WINDOWS.SPARSEGENERATION.AUMID");
    Status = NtQueryEaFile(FileW, &IoStatusBlock, Buffer, 0x200u, 1u, &EaList, 0x31u, 0LL, 1u);
    if ( Status >= 0 )
    {
      Status = IoStatusBlock.Status;
      if ( IoStatusBlock.Status >= 0 )
      {
        Status = GetEaAumid(Buffer, LODWORD(IoStatusBlock.Information), &String);
        if ( Status < 0 )
          goto LABEL_11;
        if ( String )
        {
          if ( wcslen(String) < 0x82 )
            wcscpy_s(a2, 0x82uLL, String);
          else
            Status = -1073741789;
LABEL_11:
          if ( String )
            LocalFree(String);
        }
      }
    }
    CloseHandle(FileW);
    return (unsigned int)Status;
  }
  Status = NtCurrentTeb()->LastErrorValue;
  if ( Status > 0 )
    return (unsigned __int16)Status | 0xC0070000;
  return (unsigned int)Status;
}
