/*
 * XREFs of ?SetupFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MapContains@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@@YA_NAEBV?$unordered_map@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@5@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@@std@@AEBT_LARGE_INTEGER@@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45522024@@@details@wil@@QEAA_NXZ
 *     ?_AddFilteredDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@PEAVCContainerVisualProxy@@@Z
 *     ?_GetDesktopRootVisual@CCaptureManager@@AEAAJPEAPEAVCVisualProxy@@@Z
 *     ?_IsCurrentDesktopSecure@CCaptureManager@@AEAA_NXZ
 *     ?CreateCaptureControllerProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCCaptureControllerProxy@@@Z
 *     ?CreateContainerVisualProxy@CCompositor@@QEAAJPEAPEAVCContainerVisualProxy@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCaptureState@CCaptureControllerProxy@@QEAAJ_N@Z
 *     ?SetReferenceVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?SetSuspendOnScreenOff@CCaptureControllerProxy@@QEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCaptureManager::SetupFilteredDisplayCapture(
        CCaptureManager *this,
        HMONITOR a2,
        void *a3,
        const struct DWM_CAPTURE_TOKEN *a4)
{
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  int DesktopRootVisual; // eax
  __int64 v16; // rdx
  CCaptureManager *v17; // rcx
  CCaptureManager *v18; // rcx
  CCaptureControllerProxy *v19; // [rsp+30h] [rbp-30h] BYREF
  struct CVisualProxy *v20; // [rsp+38h] [rbp-28h] BYREF
  struct CVisualProxy *v21; // [rsp+40h] [rbp-20h] BYREF
  void *v22; // [rsp+48h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45522024>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45522024>::GetImpl'::`2'::impl) )
  {
    return 2147942405LL;
  }
  v23 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v22 = a3;
  if ( !MapContains<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>((_QWORD *)this + 17, (__int64)a4) )
  {
    v10 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v19);
    v11 = CCompositor::CreateCaptureControllerProxyFromSharedHandle(v10, (__int64)a3, &v19);
    v9 = v11;
    if ( v11 < 0 )
    {
      v14 = 824LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_8:
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v19);
      goto LABEL_29;
    }
    v11 = CCaptureControllerProxy::SetSuspendOnScreenOff(v19, v12, v13);
    v9 = v11;
    if ( v11 < 0 )
    {
      v14 = 827LL;
      goto LABEL_7;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v20);
    DesktopRootVisual = CCompositor::CreateContainerVisualProxy(v10, &v20);
    v9 = DesktopRootVisual;
    if ( DesktopRootVisual >= 0 )
    {
      DesktopRootVisual = CCaptureControllerProxy::SetRootVisual(v19, v20);
      v9 = DesktopRootVisual;
      if ( DesktopRootVisual >= 0 )
      {
        v21 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind>::GetImpl'::`2'::impl) )
        {
          if ( !CCaptureManager::_IsCurrentDesktopSecure(v17) )
          {
            DesktopRootVisual = CCaptureManager::_GetDesktopRootVisual(v18, &v21);
            v9 = DesktopRootVisual;
            if ( DesktopRootVisual < 0 )
            {
              v16 = 840LL;
              goto LABEL_13;
            }
          }
        }
        else
        {
          DesktopRootVisual = CCaptureManager::_GetDesktopRootVisual(v17, &v21);
          v9 = DesktopRootVisual;
          if ( DesktopRootVisual < 0 )
          {
            v16 = 845LL;
            goto LABEL_13;
          }
        }
        DesktopRootVisual = CCaptureControllerProxy::SetReferenceVisual(v19, v21);
        v9 = DesktopRootVisual;
        if ( DesktopRootVisual >= 0 )
        {
          DesktopRootVisual = CCaptureControllerProxy::SetCaptureState(v19, 0);
          v9 = DesktopRootVisual;
          if ( DesktopRootVisual >= 0 )
          {
            DesktopRootVisual = CCaptureManager::_AddFilteredDisplayCaptureEntry(this, a2, v19, a4, v20);
            v9 = DesktopRootVisual;
            if ( DesktopRootVisual >= 0 )
            {
              Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v20);
              Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v19);
              v9 = 0;
              goto LABEL_29;
            }
            v16 = 850LL;
          }
          else
          {
            v16 = 848LL;
          }
        }
        else
        {
          v16 = 847LL;
        }
        goto LABEL_13;
      }
      v16 = 831LL;
    }
    else
    {
      v16 = 830LL;
    }
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)DesktopRootVisual);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v20);
    goto LABEL_8;
  }
  v9 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    819LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_29:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v22);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v23);
  return v9;
}
