/*
 * XREFs of McGenEventWrite_EventWriteTransfer
 * Callers:
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z
 *     ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?_RegisterThreadProc@CMountPoint@@CAKPEAX@Z
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ
 *     ?StartTimedOperation@CTrackEvents@@UEAAJXZ
 *     ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z
 *     ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z
 *     _CallWithTimeoutThreadProc
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0jq_EventWriteTransfer
 *     McTemplateU0jz_EventWriteTransfer
 *     McTemplateU0jzqqzzz_EventWriteTransfer
 *     McTemplateU0jzzzq_EventWriteTransfer
 *     McTemplateU0qz_EventWriteTransfer
 *     McTemplateU0z_EventWriteTransfer
 *     McTemplateU0zq_EventWriteTransfer
 *     McTemplateU0zqq_EventWriteTransfer
 *     McTemplateU0zz_EventWriteTransfer
 *     McTemplateU0zzzt_EventWriteTransfer
 *     McTemplateU0zzzzzhhhhhh_EventWriteTransfer
 *     UninitializeSyncStatusCache
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  ULONG v7; // r8d

  v5 = (unsigned __int16 *)qword_18075B148;
  v6 = 0;
  if ( qword_18075B148 )
  {
    UserData->Ptr = qword_18075B148;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v7 = 0;
  }
  UserData->Size = v7;
  UserData->Reserved = v6;
  return EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
