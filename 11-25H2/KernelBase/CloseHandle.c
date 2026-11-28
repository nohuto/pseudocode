/*
 * XREFs of CloseHandle @ 0x18001EA80
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     GetProcessVersion @ 0x18001C1A0 (GetProcessVersion.c)
 *     GetVolumeNameForRoot @ 0x18001D010 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18001F860 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18001FCA8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x1800222DC (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180023CB0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024080 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18002AD2C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18002BC68 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18002CE34 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     BaseNlsThreadCleanup @ 0x18003B954 (BaseNlsThreadCleanup.c)
 *     ClearCommError @ 0x180065CD0 (ClearCommError.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180066DC0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     GetFileVersionInfoByHandle @ 0x18006AA10 (GetFileVersionInfoByHandle.c)
 *     ValidateAppXAliasFallback @ 0x180074080 (ValidateAppXAliasFallback.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x1800753D0 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075CB8 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CC0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     WerpLaunchAeDebug @ 0x18008D66C (WerpLaunchAeDebug.c)
 *     OutputDebugStringA @ 0x1800C52F0 (OutputDebugStringA.c)
 *     _ExtractVersionResource16W @ 0x1800CA400 (_ExtractVersionResource16W.c)
 *     GetFileVersionInfoSizeExW @ 0x1800CA520 (GetFileVersionInfoSizeExW.c)
 *     CopyFile2 @ 0x1800CE4B0 (CopyFile2.c)
 *     PrivCopyFileExW @ 0x1800CE700 (PrivCopyFileExW.c)
 *     CopyFileExW @ 0x1800CEBE0 (CopyFileExW.c)
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 *     BasepRemotePrefetchSource @ 0x1800D12E8 (BasepRemotePrefetchSource.c)
 *     BasepDisableLocalFileBuffering @ 0x1800D1428 (BasepDisableLocalFileBuffering.c)
 *     ReplaceFileExInternal @ 0x1800D2600 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800D4F70 (BasepNotifyTrackingService.c)
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E4BA0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800E7700 (FindFirstVolumeW.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800EB7C0 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     MoveFileWithProgressTransactedW @ 0x1800EC000 (MoveFileWithProgressTransactedW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800EFB08 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepReleaseDataFileHandle @ 0x1800F24D0 (BasepReleaseDataFileHandle.c)
 *     CallNamedPipeW @ 0x1800F26A0 (CallNamedPipeW.c)
 *     DeleteVolumeMountPointW @ 0x1800F7B00 (DeleteVolumeMountPointW.c)
 *     NotifyMountMgr @ 0x1800F7F70 (NotifyMountMgr.c)
 *     ??1StateLock@@AEAA@XZ @ 0x1800F8810 (--1StateLock@@AEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FBF48 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     RemoveHandles @ 0x1800FC78C (RemoveHandles.c)
 *     BasepGetNextSparseRange @ 0x1800FD590 (BasepGetNextSparseRange.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800FFD00 (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     GetCommModemStatus @ 0x180102420 (GetCommModemStatus.c)
 *     SetCommMask @ 0x180107F00 (SetCommMask.c)
 *     BasepRequestCompressedTrafficForFile @ 0x18010B5A8 (BasepRequestCompressedTrafficForFile.c)
 *     CreateDirectoryExW @ 0x18010BB20 (CreateDirectoryExW.c)
 *     GetCommState @ 0x18010D120 (GetCommState.c)
 *     GetCommProperties @ 0x18010F0F0 (GetCommProperties.c)
 *     WaitCommEvent @ 0x18010FEB0 (WaitCommEvent.c)
 *     SetCommTimeouts @ 0x180110020 (SetCommTimeouts.c)
 *     ClearCommBreak @ 0x180110780 (ClearCommBreak.c)
 *     PurgeComm @ 0x1801107E0 (PurgeComm.c)
 *     FindCloseChangeNotification @ 0x180110A40 (FindCloseChangeNotification.c)
 *     BasepCheckCopyChunkFile @ 0x180110B90 (BasepCheckCopyChunkFile.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180112268 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Release@StateLock@@QEAAJXZ @ 0x180112694 (-Release@StateLock@@QEAAJXZ.c)
 *     BasepOpenRestartableFile @ 0x1801138C4 (BasepOpenRestartableFile.c)
 *     BasepOpenFileForWrite @ 0x180113EE8 (BasepOpenFileForWrite.c)
 *     CopyNameGraftNow @ 0x180114D30 (CopyNameGraftNow.c)
 *     BasepWriteRestartState @ 0x18011583C (BasepWriteRestartState.c)
 *     BasepCsvEnableDirectIO @ 0x1801165C0 (BasepCsvEnableDirectIO.c)
 *     EscapeCommFunction @ 0x180116940 (EscapeCommFunction.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180117374 (BasepCsvCheckCopyChunkFile.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     WerpGetDebugger @ 0x1801218F0 (WerpGetDebugger.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x180121E94 (WerpIsProcessInAeDebugExclusionList.c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x1801221DC (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x180122BEC (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18012339C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?Clear@ProcessInformation@wer@@QEAAXXZ @ 0x18012394C (-Clear@ProcessInformation@wer@@QEAAXXZ.c)
 *     CreatePseudoConsoleAsUser @ 0x180124DD0 (CreatePseudoConsoleAsUser.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x1801258F4 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 *     ??1?$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ @ 0x180125AF8 (--1-$unique_any@Ufile_handle_traits@tlx@@@tlx@@QEAA@XZ.c)
 *     DeleteVolumeNameForRoot @ 0x180125C64 (DeleteVolumeNameForRoot.c)
 *     ReleasePseudoConsole @ 0x180126890 (ReleasePseudoConsole.c)
 *     GetDirOfFile @ 0x18012BBD8 (GetDirOfFile.c)
 *     VerFindFileW @ 0x18012BE10 (VerFindFileW.c)
 *     BasepCopyFileCancelEventCallback @ 0x18012CA60 (BasepCopyFileCancelEventCallback.c)
 *     _lambda_fa0e14e32fcee8091200e5dec73485df_::operator() @ 0x180141A14 (_lambda_fa0e14e32fcee8091200e5dec73485df_--operator().c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180143B30 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _ClosePseudoConsole @ 0x18015B9D8 (_ClosePseudoConsole.c)
 *     ??1registry_store_lock@details@fc@@QEAA@XZ @ 0x18017A978 (--1registry_store_lock@details@fc@@QEAA@XZ.c)
 *     CloseAllProcessHandles @ 0x18018B9A4 (CloseAllProcessHandles.c)
 *     GetCommConfig @ 0x18018BC60 (GetCommConfig.c)
 *     GetCommMask @ 0x18018BED0 (GetCommMask.c)
 *     GetCommTimeouts @ 0x18018C290 (GetCommTimeouts.c)
 *     SetCommConfig @ 0x18018C510 (SetCommConfig.c)
 *     SetCommState @ 0x18018C620 (SetCommState.c)
 *     SetupComm @ 0x18018CA70 (SetupComm.c)
 *     TransmitCommChar @ 0x18018CBA0 (TransmitCommChar.c)
 *     CreateAppSiloToken @ 0x18018F1A0 (CreateAppSiloToken.c)
 *     GetEAAumidIfPresent @ 0x180190554 (GetEAAumidIfPresent.c)
 *     GetDiskSpaceInformationWCOS @ 0x1801922A0 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  if ( (_DWORD)hObject == -12 )
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    StandardError = ProcessParameters->StandardError;
    ProcessParameters->StandardError = 0LL;
  }
  else if ( (_DWORD)hObject == -11 || (_DWORD)hObject == -10 )
  {
    if ( (_DWORD)hObject == -11 )
    {
      v7 = NtCurrentPeb()->ProcessParameters;
      StandardError = v7->StandardOutput;
      v7->StandardOutput = 0LL;
    }
    else
    {
      v6 = NtCurrentPeb()->ProcessParameters;
      StandardError = v6->StandardInput;
      v6->StandardInput = 0LL;
    }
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
