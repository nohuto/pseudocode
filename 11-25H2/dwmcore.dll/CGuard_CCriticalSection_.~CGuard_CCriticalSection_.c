/*
 * XREFs of ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 * Callers:
 *     ??1CCursorState@@UEAA@XZ
 *     ??1CEffectCompilationService@@EEAA@XZ
 *     ?CopyPixels@CFormatConverter@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVCLegacySwapChain@@@Z
 *     ?DestroyHandle@CChannelTable@@QEAAXI@Z
 *     ?GetPixelFormat@CBitmapLock@@UEAAJPEAU_GUID@@@Z
 *     ?GetPixelFormatInfo@CFormatConverter@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetResolution@CBitmap@@UEAAJPEAN0@Z
 *     ?GetResolution@CFormatConverter@@UEAAJPEAN0@Z
 *     ?GetSize@CFormatConverter@@UEAAJPEAI0@Z
 *     ?GetSourceState@CFormatConverter@@UEAA?AW4BitmapSourceState@IBitmapSource@@XZ
 *     ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?Initialize@CFormatConverter@@IEAAJPEAVIBitmapSource@@AEBUPixelFormatInfo@@N@Z
 *     ?InternalUpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 *     ?Lock@CBitmap@@UEAAJPEBUWICRect@@KPEAPEAUIWICBitmapLock@@@Z
 *     ?MilCompositionEngine_CreateCursorController@@YAJ_KPEAPEAUIDwmCursorController@@@Z
 *     ?OnIsHwProtectionTeardownEnabledChanged@CChannelContext@@QEAAXXZ
 *     ?OnTaskCompleted_AnyThread@CEffectCompilationService@@AEAAXPEAVCEffectCompilationTask@@_N@Z
 *     ?ReleaseD3D12Resources@CDeviceManager@@QEAAXXZ
 *     ?Resolve@CMILCOMWeakRef@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ResolveResource@?$CWeakReference@VCVisual@@@@QEAAJPEAPEAVCVisual@@@Z
 *     ?s_OnReceiveInputThreadMessage@CInputManager@@KAJPEAXPEBXH@Z
 *     ?SignalSEBWorker@CFSVPProvider@@AEAAXXZ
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
