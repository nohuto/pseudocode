/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??1SURFREFGC@@QEAA@XZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUp@@YAXPEAUHDEV__@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     DrvCleanupAndDestroyMDEV
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 *     DrvEnumDisplaySettings
 *     DrvEscapeRemoteDrivers
 *     DrvFunctionalizeDisplayConfig
 *     DrvGetRenderAdapterLuidFromHDEV
 *     DrvNotifyModeChangeStartStop
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreCreateDisplayDC
 *     GreCreatePatternBrushInternal
 *     GreDrvConnect
 *     GreGetDeviceCaps
 *     GreSetMagicColors
 *     GreSuspendDirectDraw
 *     hdcOpenDCW
 *     HDXDrvEscape
 *     NtGdiGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pz_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        __int64 (__fastcall *a1)(__int64),
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v3 = 0LL;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, a2, L"DynamicModeChange");
  }
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  v8 = v3 + 8;
  v9 = -v3;
  if ( (v8 & -(__int64)(v9 != 0)) != 0 && (*(_BYTE *)((v8 & -(__int64)(v9 != 0)) + 9))-- == 1 )
  {
    *(_QWORD *)(v8 & -(__int64)(v9 != 0)) &= ~2uLL;
  }
  return a1(a2);
}
