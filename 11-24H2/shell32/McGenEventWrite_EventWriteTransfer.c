/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x1800B1B68
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001FCF8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x1800B0CA4 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x1800B18C8 (McTemplateU0jz_EventWriteTransfer.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x1800B195C (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x1800B1AC4 (McTemplateU0zqq_EventWriteTransfer.c)
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x1800C7B40 (-InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@.c)
 *     ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x1800C88B0 (-StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDec.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D90D4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x1800DA200 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     _CallWithTimeoutThreadProc @ 0x1800DB6A0 (_CallWithTimeoutThreadProc.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180150364 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     UninitializeSyncStatusCache @ 0x1801BEA00 (UninitializeSyncStatusCache.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x18022A35C (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805373F0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?StartTimedOperation@CTrackEvents@@UEAAJXZ @ 0x18053B480 (-StartTimedOperation@CTrackEvents@@UEAAJXZ.c)
 *     ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z @ 0x18053B540 (-StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18053D660 (McTemplateU0z_EventWriteTransfer.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x180584D14 (McTemplateU0qz_EventWriteTransfer.c)
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18058ABD0 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18058B0BC (McTemplateU0jq_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18058B9F8 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18058BF28 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18058C21C (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     McTemplateU0jzzzq_EventWriteTransfer @ 0x18058DDD4 (McTemplateU0jzzzq_EventWriteTransfer.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x1805AEA38 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z.c)
 *     ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z @ 0x1805AEC20 (-_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805AECBC (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1805B0498 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1805B2590 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1805B26B8 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_RegisterThreadProc@CMountPoint@@CAKPEAX@Z @ 0x1805B2BA0 (-_RegisterThreadProc@CMountPoint@@CAKPEAX@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1805B3334 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1805B3550 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805B3ADC (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805B3EAC (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B4178 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1805B4388 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805B4590 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1805B4B40 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805B51A0 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1805B5644 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x1805B69A0 (-_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805CB3C4 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805CB5D0 (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1805CC550 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     McTemplateU0d_EventWriteTransfer @ 0x1805CE2B0 (McTemplateU0d_EventWriteTransfer.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x1805DCEA0 (McTemplateU0zz_EventWriteTransfer.c)
 *     McTemplateU0zzzt_EventWriteTransfer @ 0x1805DCF58 (McTemplateU0zzzt_EventWriteTransfer.c)
 *     McTemplateU0zzzzzhhhhhh_EventWriteTransfer @ 0x1805DD064 (McTemplateU0zzzzzhhhhhh_EventWriteTransfer.c)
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
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_180740148;
  v6 = 0;
  if ( qword_180740148 )
  {
    *(_QWORD *)UserData = qword_180740148;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
