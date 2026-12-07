/*
 * XREFs of EtwTraceGreLockReleaseSemaphore
 * Callers:
 *     ??$GreReleaseSemaphoreExclusive@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0N@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bGarbageCollect@XEPALOBJ2@@QEAA_NXZ
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectPalette@@YAPEAUHPALETTE__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?newpathalloc@@YAPEAVPATHALLOC@@XZ
 *     ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     bDeletePalette
 *     DrvCleanupAndDestroyMDEV
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 *     GreDeleteObject
 *     GreDrvConnect
 *     GreSetMagicColors
 *     HDXDrvEscape
 *     NtGdiDeleteObjectApp
 *     ulIndexToRGB
 * Callees:
 *     McTemplateK0pz_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceGreLockReleaseSemaphore(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( gbLockEtw )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      return McTemplateK0pz_EtwWriteTransfer(a1, &LockRelease, a3, a2, a1);
    }
  }
  return result;
}
