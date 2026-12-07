/*
 * XREFs of ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 * Callers:
 *     ??1CCursorState@@UEAA@XZ
 *     ??1CEffectCompilationService@@EEAA@XZ
 *     ?CancelTimer@CScheduler@@IEAAXXZ
 *     ?CopyPixels@CFormatConverter@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?CreateCursor@CCursorManager@@QEAAJ_KPEAPEAUIDwmCursorController@@@Z
 *     ?DeleteUnusedDevices@CDeviceManager@@AEAAXXZ
 *     ?DestroyHandle@CChannelTable@@QEAAXI@Z
 *     ?GetAndResetFrameCompositionReasons@CScheduler@@QEAA?AW4CompositionReason@@XZ
 *     ?GetPixelFormat@CBitmapLock@@UEAAJPEAU_GUID@@@Z
 *     ?GetPixelFormatInfo@CFormatConverter@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetResolution@CFormatConverter@@UEAAJPEAN0@Z
 *     ?GetSize@CFormatConverter@@UEAAJPEAI0@Z
 *     ?GetSourceState@CFormatConverter@@UEAA?AW4BitmapSourceState@IBitmapSource@@XZ
 *     ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?Initialize@CFormatConverter@@IEAAJPEAVIBitmapSource@@AEBUPixelFormatInfo@@N@Z
 *     ?InternalUpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 *     ?Lock@CBitmap@@UEAAJPEBUWICRect@@KPEAPEAUIWICBitmapLock@@@Z
 *     ?OnIsHwProtectionTeardownEnabledChanged@CChannelContext@@QEAAXXZ
 *     ?ReleaseD3D12Resources@CDeviceManager@@QEAAXXZ
 *     ?Resolve@CMILCOMWeakRef@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ResolveResource@?$CWeakReference@VCVisual@@@@QEAAJPEAPEAVCVisual@@@Z
 *     ?s_OnReceiveInputThreadMessage@CInputManager@@KAJPEAXPEBXH@Z
 *     ?TryClaimCursorState@CCursorManager@@QEAA_N_KPEAVCCursorVisual@@0PEAPEAVCCursorState@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CGuard<CCriticalSection>::~CGuard<CCriticalSection>(_RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *a1 = 0LL;
  }
}
