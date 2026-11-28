/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180069390
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18001EEF0 (GetVolumePathNameInternalW.c)
 *     CreateMutexExA @ 0x180067030 (CreateMutexExA.c)
 *     CreateMutexA @ 0x180067D10 (CreateMutexA.c)
 *     CreateDirectoryA @ 0x1800692A0 (CreateDirectoryA.c)
 *     GetFileAttributesExA @ 0x1800696C0 (GetFileAttributesExA.c)
 *     FindFirstFileA @ 0x180069AB0 (FindFirstFileA.c)
 *     GetDiskFreeSpaceExA @ 0x180069FC0 (GetDiskFreeSpaceExA.c)
 *     SetFileAttributesA @ 0x18006A040 (SetFileAttributesA.c)
 *     DeleteFileA @ 0x18006A0A0 (DeleteFileA.c)
 *     GetDriveTypeA @ 0x18006A0F0 (GetDriveTypeA.c)
 *     GetCompressedFileSizeA @ 0x18006A6F0 (GetCompressedFileSizeA.c)
 *     CreateProcessInternalA @ 0x18006B120 (CreateProcessInternalA.c)
 *     SearchPathA @ 0x1800E52E0 (SearchPathA.c)
 *     GetDiskFreeSpaceA @ 0x1800FB1F0 (GetDiskFreeSpaceA.c)
 *     FindFirstFileExA @ 0x180108C90 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x1801105D0 (SetCurrentDirectoryA.c)
 *     GetTempFileNameA @ 0x1801106B0 (GetTempFileNameA.c)
 *     RemoveDirectoryA @ 0x1801267B0 (RemoveDirectoryA.c)
 *     GetLongPathNameA @ 0x1801387A0 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x18018B830 (LoadEnclaveImageA.c)
 *     CreateDirectory2A @ 0x18018F3E0 (CreateDirectory2A.c)
 *     RemoveDirectory2A @ 0x18018F6A0 (RemoveDirectory2A.c)
 *     CreateHardLinkA @ 0x18018F9A0 (CreateHardLinkA.c)
 *     DeleteFile2A @ 0x180191390 (DeleteFile2A.c)
 *     FindFirstChangeNotificationA @ 0x180191910 (FindFirstChangeNotificationA.c)
 *     GetDiskSpaceInformationA @ 0x180192050 (GetDiskSpaceInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Basep8BitStringToDynamicUnicodeString(__int64 a1, const CHAR *a2)
{
  __int64 v3; // r8
  NTSTATUS v4; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( RtlInitAnsiStringEx(&DestinationString, a2) < 0 )
    goto LABEL_6;
  LOBYTE(v3) = 1;
  v4 = ((__int64 (__fastcall *)(__int64, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         a1,
         &DestinationString,
         v3);
  if ( v4 >= 0 )
    return 1LL;
  if ( v4 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    BaseSetLastNTError(v4);
  return 0LL;
}
