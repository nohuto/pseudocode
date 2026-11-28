/*
 * XREFs of CloseHandle @ 0x180050D70
 * Callers:
 *     ValidateAppXAliasFallback @ 0x180003D64 (ValidateAppXAliasFallback.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180006C84 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180007980 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1800095B8 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180009844 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000A414 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18000A920 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800482F8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18004AEAC (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18004CAFC (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004DCC0 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     GetVolumeNameForRoot @ 0x18004F1B0 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004FF20 (BasepGetVolumeNameFromReparsePoint.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     BaseNlsThreadCleanup @ 0x1800628B4 (BaseNlsThreadCleanup.c)
 *     ??1StateLock@@AEAA@XZ @ 0x180072598 (--1StateLock@@AEAA@XZ.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18007394C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ClearCommError @ 0x180078B00 (ClearCommError.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180079AC0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180096C44 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     CallNamedPipeW @ 0x18009D5E0 (CallNamedPipeW.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800A1F88 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     GetFileVersionInfoByHandle @ 0x1800A37E0 (GetFileVersionInfoByHandle.c)
 *     GetFileVersionInfoSizeExW @ 0x1800A41C0 (GetFileVersionInfoSizeExW.c)
 *     _ExtractVersionResource16W @ 0x1800A48B4 (_ExtractVersionResource16W.c)
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 *     WerpGetDebugger @ 0x1800AA3EC (WerpGetDebugger.c)
 *     BasepRemotePrefetchSource @ 0x1800BB2DC (BasepRemotePrefetchSource.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800C40A4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800C43F4 (BasepGetVolumeGUIDFromNTName.c)
 *     OutputDebugStringA @ 0x1800C7D50 (OutputDebugStringA.c)
 *     GetProcessVersion @ 0x1800CE830 (GetProcessVersion.c)
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x1800D0408 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     CopyNameGraftNow @ 0x1800D2548 (CopyNameGraftNow.c)
 *     BasepNotifyTrackingService @ 0x1800D30A0 (BasepNotifyTrackingService.c)
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E6210 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800EB1F0 (FindFirstVolumeW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800ED2D0 (MoveFileWithProgressTransactedW.c)
 *     BasepReleaseDataFileHandle @ 0x1800F2F14 (BasepReleaseDataFileHandle.c)
 *     CopyFile2 @ 0x1800F8230 (CopyFile2.c)
 *     PrivCopyFileExW @ 0x1800F8480 (PrivCopyFileExW.c)
 *     CopyFileExW @ 0x1800F8970 (CopyFileExW.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     DeleteVolumeMountPointW @ 0x1800FBAC0 (DeleteVolumeMountPointW.c)
 *     NotifyMountMgr @ 0x1800FBF00 (NotifyMountMgr.c)
 *     BasepProcessNameGrafting @ 0x1800FF324 (BasepProcessNameGrafting.c)
 *     RemoveHandles @ 0x1801003FC (RemoveHandles.c)
 *     BasepGetNextSparseRange @ 0x180100B74 (BasepGetNextSparseRange.c)
 *     SetupComm @ 0x180100F30 (SetupComm.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18010274C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     GetCommModemStatus @ 0x180106220 (GetCommModemStatus.c)
 *     SetCommMask @ 0x18010ABE0 (SetCommMask.c)
 *     BasepRequestCompressedTrafficForFile @ 0x18010DEDC (BasepRequestCompressedTrafficForFile.c)
 *     CreateDirectoryExW @ 0x18010E110 (CreateDirectoryExW.c)
 *     GetCommState @ 0x18010FFC0 (GetCommState.c)
 *     GetCommProperties @ 0x180113800 (GetCommProperties.c)
 *     WaitCommEvent @ 0x180113A50 (WaitCommEvent.c)
 *     SetCommTimeouts @ 0x180113E20 (SetCommTimeouts.c)
 *     PurgeComm @ 0x1801141B0 (PurgeComm.c)
 *     ClearCommBreak @ 0x1801142B0 (ClearCommBreak.c)
 *     FindCloseChangeNotification @ 0x180114470 (FindCloseChangeNotification.c)
 *     BasepCheckCopyChunkFile @ 0x180114570 (BasepCheckCopyChunkFile.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180115904 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Release@StateLock@@QEAAJXZ @ 0x180115C68 (-Release@StateLock@@QEAAJXZ.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 *     BasepOpenFileForWrite @ 0x180117884 (BasepOpenFileForWrite.c)
 *     BasepWriteRestartState @ 0x1801194C4 (BasepWriteRestartState.c)
 *     BasepCsvEnableDirectIO @ 0x18011A334 (BasepCsvEnableDirectIO.c)
 *     EscapeCommFunction @ 0x18011A540 (EscapeCommFunction.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18011AE60 (BasepCsvCheckCopyChunkFile.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x180125650 (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x180125928 (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180126930 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x180126FFC (WerpIsProcessInAeDebugExclusionList.c)
 *     CloseAllProcessHandles @ 0x180128234 (CloseAllProcessHandles.c)
 *     CreatePseudoConsoleAsUser @ 0x1801298A0 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsole @ 0x180129AB8 (_ClosePseudoConsole.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18012A5D0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x18012AB44 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 *     ??1?$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ @ 0x18012B028 (--1-$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ.c)
 *     DeleteVolumeNameForRoot @ 0x18012B360 (DeleteVolumeNameForRoot.c)
 *     TransmitCommChar @ 0x18012CB50 (TransmitCommChar.c)
 *     ReleasePseudoConsole @ 0x18012CE90 (ReleasePseudoConsole.c)
 *     GetDirOfFile @ 0x180135738 (GetDirOfFile.c)
 *     VerFindFileW @ 0x180135950 (VerFindFileW.c)
 *     BasepCopyFileCancelEventCallback @ 0x180136500 (BasepCopyFileCancelEventCallback.c)
 *     BasepDisableLocalFileBuffering @ 0x180136598 (BasepDisableLocalFileBuffering.c)
 *     _lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator() @ 0x18014A510 (_lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_--operator().c)
 *     ??1registry_store_lock@details@fc@@QEAA@XZ @ 0x18017B8C8 (--1registry_store_lock@details@fc@@QEAA@XZ.c)
 *     GetCommConfig @ 0x18018B2F0 (GetCommConfig.c)
 *     GetCommMask @ 0x18018B560 (GetCommMask.c)
 *     GetCommTimeouts @ 0x18018B920 (GetCommTimeouts.c)
 *     SetCommConfig @ 0x18018BBB0 (SetCommConfig.c)
 *     SetCommState @ 0x18018BCA0 (SetCommState.c)
 *     CreateAppSiloToken @ 0x18018E270 (CreateAppSiloToken.c)
 *     GetEAAumidIfPresent @ 0x18018F20C (GetEAAumidIfPresent.c)
 *     GetDiskSpaceInformationWCOS @ 0x180190E60 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall CloseHandle(HANDLE hObject)
{
  HANDLE StandardError; // rbx
  void (*v2)(void); // rax
  int v3; // eax
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx
  PRTL_USER_PROCESS_PARAMETERS v6; // rcx
  PRTL_USER_PROCESS_PARAMETERS v7; // rcx

  StandardError = hObject;
  switch ( (_DWORD)hObject )
  {
    case 0xFFFFFFF4:
      ProcessParameters = NtCurrentPeb()->ProcessParameters;
      StandardError = ProcessParameters->StandardError;
      ProcessParameters->StandardError = 0LL;
      break;
    case 0xFFFFFFF5:
      v7 = NtCurrentPeb()->ProcessParameters;
      StandardError = v7->StandardOutput;
      v7->StandardOutput = 0LL;
      break;
    case 0xFFFFFFF6:
      v6 = NtCurrentPeb()->ProcessParameters;
      StandardError = v6->StandardInput;
      v6->StandardInput = 0LL;
      break;
  }
  v2 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 4LL);
  if ( v2 )
    v2();
  v3 = NtClose(StandardError);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
