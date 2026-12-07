/*
 * XREFs of ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 * Callers:
 *     ??$GreReleaseSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0CA@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$06$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0N@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??1?$SEMOBJEXORSHARED@$01@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1MLOCKOBJ@@QEAA@XZ
 *     ?bGarbageCollect@XEPALOBJ2@@QEAA_NXZ
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?freepathalloc@@YAXPEAVPATHALLOC@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?newpathalloc@@YAPEAVPATHALLOC@@XZ
 *     ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0CE@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0L@@@QEAAXXZ
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     ?W32kReleaseDynamicModeChangeLockShared@@YAXXZ
 *     bDeletePalette
 *     DrvCleanupAndDestroyMDEV
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     GreDeleteObject
 *     GreDrvConnect
 *     GreIsDisconnectDeviceAttached
 *     GreReleaseHmgrSemaphore
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetMagicColors
 *     GreSetRegionOwner
 *     GreSfmGetNotificationTokens
 *     GreUnlockDwmState
 *     GreUnlockVisRgn
 *     GreUnlockVisRgnPublish
 *     HDXDrvEscape
 *     HmgInsertObjectInternal
 *     HmgRemoveObject
 *     NtGdiDeleteObjectApp
 *     ulIndexToRGB
 * Callees:
 *     <none>
 */

void __fastcall GreReleaseSemaphoreSharedInternal(_ERESOURCE *a1)
{
  if ( a1 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(a1);
    PsLeavePriorityRegion();
  }
}
