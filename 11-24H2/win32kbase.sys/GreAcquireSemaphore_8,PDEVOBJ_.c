/*
 * XREFs of ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DxgkEngAcquireDwmStateAndPDevLocks@@YAXQEBXI@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     DrvNotifyModeChangeStartStop
 *     GreLockDisplayDevice
 *     GreSetMagicColors
 *     GreSuspendDirectDraw
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<8,PDEVOBJ>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // [rsp+20h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 48);
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v5 = 0;
    McTemplateK0pqz_EtwWriteTransfer(a1, a2, a3, *(_QWORD *)(a1 + 48), v5, L"DevLock");
  }
  return GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
           (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
           v3);
}
