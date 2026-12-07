/*
 * XREFs of ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 * Callers:
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ
 *     ?_IsModuleInitialized@@YAHPEBUCPLMODULE@@@Z
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 *     ?_RemoveShareFromHDPA@CMtPtRemote@@CAJPEBVCShare@@@Z
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?CPL_GetModuleFromIndex@@YAPEAUCPLMODULE@@H@Z
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?InitializeTrustedComponentForegroundControl@CInitializeAutoPlayForegroundControl@@UEAAJPEAUITrustedComponentForegroundControl@@@Z
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     ?ShutdownTrustedComponentForegroundControl@CInitializeAutoPlayForegroundControl@@UEAAJXZ
 *     ?ThreadProc@WinUIDeviceAutoPlayContext@@SAKPEAX@Z
 *     ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z
 *     CSyncIntegrationManager_CreateInstance
 *     s_ProcessWinUIDeviceArrival
 *     SHELL32_CloseAutoplayPrompt
 *     UninitializeSyncStatusCache
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::Enter(_RTL_RUN_ONCE *Parameter)
{
  InitOnceExecuteOnce(Parameter + 5, _lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_, Parameter, 0LL);
  EnterCriticalSection((LPCRITICAL_SECTION)Parameter);
}
