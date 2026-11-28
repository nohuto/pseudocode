/*
 * XREFs of IsBrokeredCreateDirectoryWPresent @ 0x180128C94
 * Callers:
 *     GetFileAttributesExW @ 0x18001C320 (GetFileAttributesExW.c)
 *     GetVolumeNameForRoot @ 0x18001D010 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileA @ 0x18001EB70 (CreateFileA.c)
 *     CreateFile2 @ 0x18001F820 (CreateFile2.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     GetLongPathNameW @ 0x18005A1D0 (GetLongPathNameW.c)
 *     FindFirstFileW @ 0x18005A9D0 (FindFirstFileW.c)
 *     FindFirstFileExW @ 0x18005AA10 (FindFirstFileExW.c)
 *     GetFileAttributesW @ 0x18005B340 (GetFileAttributesW.c)
 *     GetShortPathNameW @ 0x18005B8A0 (GetShortPathNameW.c)
 *     CreateDirectoryW @ 0x180069300 (CreateDirectoryW.c)
 *     FindFirstFileA @ 0x180069AB0 (FindFirstFileA.c)
 *     SetFileAttributesW @ 0x18006AD90 (SetFileAttributesW.c)
 *     ValidateAppXAliasFallback @ 0x180074080 (ValidateAppXAliasFallback.c)
 *     GetInstalledMUILanguages @ 0x180094A08 (GetInstalledMUILanguages.c)
 *     CopyFileW @ 0x1800CEB90 (CopyFileW.c)
 *     ReplaceFileW @ 0x1800D25A0 (ReplaceFileW.c)
 *     ReplaceFileExInternal @ 0x1800D2600 (ReplaceFileExInternal.c)
 *     DeleteFileW @ 0x1800D4BC0 (DeleteFileW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E4BA0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800E7700 (FindFirstVolumeW.c)
 *     MoveFileExW @ 0x1800EBF60 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x1800EBFB0 (MoveFileWithProgressW.c)
 *     DeleteVolumeMountPointW @ 0x1800F7B00 (DeleteVolumeMountPointW.c)
 *     RemoveDirectoryW @ 0x180101430 (RemoveDirectoryW.c)
 *     FindFirstFileExA @ 0x180108C90 (FindFirstFileExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredCreateDirectoryWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADDC0 == 1 )
    return 1;
  if ( dword_1803ADDC0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"VX", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADDC0 = 2 - (v1 != 0);
  return result;
}
