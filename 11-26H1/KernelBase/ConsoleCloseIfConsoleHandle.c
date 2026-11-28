/*
 * XREFs of ConsoleCloseIfConsoleHandle @ 0x180063410
 * Callers:
 *     ConsoleInitialize @ 0x1800631B0 (ConsoleInitialize.c)
 * Callees:
 *     <none>
 */

void __fastcall ConsoleCloseIfConsoleHandle(HANDLE *a1)
{
  HANDLE v2; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF
  __int64 FsInformation; // [rsp+50h] [rbp+8h] BYREF

  FsInformation = 0LL;
  v2 = *a1;
  IoStatusBlock = 0LL;
  if ( v2 )
  {
    if ( ((unsigned int)v2 & 0x10000003) != 3LL )
    {
      if ( NtQueryVolumeInformationFile(v2, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0
        || (_DWORD)FsInformation != 80 )
      {
        return;
      }
      NtClose(*a1);
    }
    *a1 = 0LL;
  }
}
