/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0
 * Callers:
 *     GetDriveTypeA @ 0x18004DD10 (GetDriveTypeA.c)
 *     GetVolumePathNameInternalW @ 0x18004DF90 (GetVolumePathNameInternalW.c)
 *     CreateMutexExA @ 0x180079E20 (CreateMutexExA.c)
 *     CreateMutexA @ 0x18007A770 (CreateMutexA.c)
 *     CreateDirectoryA @ 0x18007B310 (CreateDirectoryA.c)
 *     FindFirstFileA @ 0x18007F520 (FindFirstFileA.c)
 *     CreateProcessInternalA @ 0x1800AAC50 (CreateProcessInternalA.c)
 *     GetFileAttributesExA @ 0x1800C0690 (GetFileAttributesExA.c)
 *     GetCompressedFileSizeA @ 0x1800CE4F0 (GetCompressedFileSizeA.c)
 *     DeleteFileA @ 0x1800D2D10 (DeleteFileA.c)
 *     SearchPathA @ 0x1800E7A20 (SearchPathA.c)
 *     GetDiskFreeSpaceExA @ 0x1800EC540 (GetDiskFreeSpaceExA.c)
 *     SetFileAttributesA @ 0x1800F2210 (SetFileAttributesA.c)
 *     GetDiskFreeSpaceA @ 0x1800FEED0 (GetDiskFreeSpaceA.c)
 *     FindFirstFileExA @ 0x18010B4F0 (FindFirstFileExA.c)
 *     SetCurrentDirectoryA @ 0x180114310 (SetCurrentDirectoryA.c)
 *     GetTempFileNameA @ 0x180114480 (GetTempFileNameA.c)
 *     RemoveDirectoryA @ 0x18012C9B0 (RemoveDirectoryA.c)
 *     GetLongPathNameA @ 0x180141AE0 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x18018B100 (LoadEnclaveImageA.c)
 *     CreateDirectory2A @ 0x18018E4B0 (CreateDirectory2A.c)
 *     RemoveDirectory2A @ 0x18018E540 (RemoveDirectory2A.c)
 *     CreateHardLinkA @ 0x18018E840 (CreateHardLinkA.c)
 *     DeleteFile2A @ 0x18018FF90 (DeleteFile2A.c)
 *     FindFirstChangeNotificationA @ 0x180190500 (FindFirstChangeNotificationA.c)
 *     GetDiskSpaceInformationA @ 0x180190C10 (GetDiskSpaceInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
