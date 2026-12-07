/*
 * XREFs of PopZeroHiberFile
 * Callers:
 *     PopEnableHiberFile
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     MmZeroPageWrite
 *     PopDiagTraceZeroHiberFile
 *     PopDiagTraceZeroHiberFileEnd
 *     ZwQueryInformationFile
 */

void __fastcall PopZeroHiberFile(HANDLE FileHandle, struct _FILE_OBJECT *a2)
{
  __int64 v4; // rax
  LARGE_INTEGER v5; // rcx
  LARGE_INTEGER v6; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h]

  IoStatusBlock = 0LL;
  v10 = 0LL;
  FileInformation = 0LL;
  PopDiagTraceZeroHiberFile();
  if ( ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation) >= 0 )
  {
    v6.QuadPart = 0LL;
    v4 = FileInformation;
    v5.QuadPart = 0LL;
    do
    {
      v7 = v4 - v5.QuadPart;
      if ( (int)MmZeroPageWrite(a2, &v6, &v7, 0x10000u) >= 0 )
      {
        break;
      }
      v4 = FileInformation;
      v5.QuadPart = (v6.QuadPart & 0xFFFFFFFFFFFF0000uLL) + 0x10000;
      v6 = v5;
    }
    while ( v5.QuadPart < (__int64)FileInformation );
  }
  PopDiagTraceZeroHiberFileEnd();
}
