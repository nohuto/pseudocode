/*
 * XREFs of IsBrokeredCreateDirectoryWPresent @ 0x18013289C
 * Callers:
 *     ValidateAppXAliasFallback @ 0x180003D64 (ValidateAppXAliasFallback.c)
 *     GetVolumeNameForRoot @ 0x18004F1B0 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004FF20 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CreateFileA @ 0x180050E40 (CreateFileA.c)
 *     CreateFile2 @ 0x180050F60 (CreateFile2.c)
 *     CreateDirectoryW @ 0x18007B370 (CreateDirectoryW.c)
 *     GetLongPathNameW @ 0x18007D9C0 (GetLongPathNameW.c)
 *     FindFirstFileW @ 0x18007E160 (FindFirstFileW.c)
 *     FindFirstFileExW @ 0x18007E1A0 (FindFirstFileExW.c)
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     GetShortPathNameW @ 0x18007ED10 (GetShortPathNameW.c)
 *     FindFirstFileA @ 0x18007F520 (FindFirstFileA.c)
 *     GetInstalledMUILanguages @ 0x18008BBB0 (GetInstalledMUILanguages.c)
 *     GetFileAttributesExW @ 0x1800C0700 (GetFileAttributesExW.c)
 *     DeleteFileW @ 0x1800D2D60 (DeleteFileW.c)
 *     ReplaceFileW @ 0x1800D33F0 (ReplaceFileW.c)
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E6210 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800EB1F0 (FindFirstVolumeW.c)
 *     MoveFileExW @ 0x1800ED230 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x1800ED280 (MoveFileWithProgressW.c)
 *     SetFileAttributesW @ 0x1800F2270 (SetFileAttributesW.c)
 *     CopyFileW @ 0x1800F8920 (CopyFileW.c)
 *     GetTempFileNameW @ 0x1800FB410 (GetTempFileNameW.c)
 *     DeleteVolumeMountPointW @ 0x1800FBAC0 (DeleteVolumeMountPointW.c)
 *     RemoveDirectoryW @ 0x180105A10 (RemoveDirectoryW.c)
 *     FindFirstFileExA @ 0x18010B4F0 (FindFirstFileExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredCreateDirectoryWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AED90 == 1 )
    return 1;
  if ( dword_1803AED90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"VX", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AED90 = 2 - (v1 != 0);
  return result;
}
