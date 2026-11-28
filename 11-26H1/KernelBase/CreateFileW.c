/*
 * XREFs of CreateFileW @ 0x180050410
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180006C84 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180007980 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800488E8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18004AEAC (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18004CAFC (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18004E930 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004FF20 (BasepGetVolumeNameFromReparsePoint.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18007394C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180096B5C (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 *     CallNamedPipeW @ 0x18009D5E0 (CallNamedPipeW.c)
 *     GetFileVersionInfoSizeExW @ 0x1800A41C0 (GetFileVersionInfoSizeExW.c)
 *     _ExtractVersionResource16W @ 0x1800A48B4 (_ExtractVersionResource16W.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800C40A4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800C43F4 (BasepGetVolumeGUIDFromNTName.c)
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     NotifyMountMgr @ 0x1800FBF00 (NotifyMountMgr.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180115904 (-Register@StateLock@@SAJPEAX@Z.c)
 *     BasepOpenFileForWrite @ 0x180117884 (BasepOpenFileForWrite.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18012A5D0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     DeleteVolumeNameForRoot @ 0x18012B360 (DeleteVolumeNameForRoot.c)
 *     GetDirOfFile @ 0x180135738 (GetDirOfFile.c)
 *     VerFindFileW @ 0x180135950 (VerFindFileW.c)
 *     OpenCommPort @ 0x18018BA60 (OpenCommPort.c)
 *     GetEAAumidIfPresent @ 0x18018F20C (GetEAAumidIfPresent.c)
 *     GetDiskSpaceInformationWCOS @ 0x180190E60 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __stdcall CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  HANDLE result; // rax
  _DWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v9; // [rsp+3Ch] [rbp-1Ch]
  LPSECURITY_ATTRIBUTES v10; // [rsp+40h] [rbp-18h]
  HANDLE v11; // [rsp+48h] [rbp-10h]

  v8[0] = 32;
  v8[1] = dwFlagsAndAttributes & 0x7FB7;
  v8[2] = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v9 = dwFlagsAndAttributes & 0x1F0000;
  else
    v9 = 0;
  v11 = hTemplateFile;
  v10 = lpSecurityAttributes;
  result = (HANDLE)CreateFileInternal(lpFileName, (__int64)v8, 1);
  if ( result == (HANDLE)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent();
    return (HANDLE)-1LL;
  }
  return result;
}
