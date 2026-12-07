/*
 * XREFs of ?SetupDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MapContains@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@@YA_NAEBV?$unordered_map@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@5@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@@std@@AEBT_LARGE_INTEGER@@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind@@@details@wil@@QEAA_NXZ
 *     ?_AddDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?_GetDesktopRootVisual@CCaptureManager@@AEAAJPEAPEAVCVisualProxy@@@Z
 *     ?_IsCurrentDesktopSecure@CCaptureManager@@AEAA_NXZ
 *     ?CreateCaptureControllerProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCCaptureControllerProxy@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCaptureState@CCaptureControllerProxy@@QEAAJ_N@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCaptureManager::SetupDisplayCapture(
        CCaptureManager *this,
        CBaseObject *a2,
        void *a3,
        const struct DWM_CAPTURE_TOKEN *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rbx
  int DesktopRootVisual; // eax
  CCaptureManager *v13; // rcx
  CCaptureManager *v14; // rcx
  _RTL_CRITICAL_SECTION *v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  CCaptureControllerProxy *v18; // [rsp+60h] [rbp+30h] BYREF
  struct CVisualProxy *v19; // [rsp+70h] [rbp+40h] BYREF
  void *v20; // [rsp+78h] [rbp+48h] BYREF

  v16 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v19 = 0LL;
  v18 = 0LL;
  v20 = a3;
  if ( !MapContains<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>((_QWORD *)this + 9, (__int64)a4) )
  {
    v11 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
    DesktopRootVisual = CCompositor::CreateCaptureControllerProxyFromSharedHandle(v11, (__int64)a3, &v18);
    v8 = DesktopRootVisual;
    if ( DesktopRootVisual < 0 )
    {
      v10 = 196LL;
LABEL_5:
      v9 = (unsigned int)DesktopRootVisual;
      goto LABEL_6;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind>::GetImpl'::`2'::impl) )
    {
      if ( !CCaptureManager::_IsCurrentDesktopSecure(v13) )
      {
        DesktopRootVisual = CCaptureManager::_GetDesktopRootVisual(v14, &v19);
        v8 = DesktopRootVisual;
        if ( DesktopRootVisual < 0 )
        {
          v10 = 204LL;
          goto LABEL_5;
        }
      }
    }
    else
    {
      DesktopRootVisual = CCaptureManager::_GetDesktopRootVisual(v13, &v19);
      v8 = DesktopRootVisual;
      if ( DesktopRootVisual < 0 )
      {
        v10 = 209LL;
        goto LABEL_5;
      }
    }
    DesktopRootVisual = CCaptureControllerProxy::SetRootVisual(v18, v19);
    v8 = DesktopRootVisual;
    if ( DesktopRootVisual >= 0 )
    {
      DesktopRootVisual = CCaptureControllerProxy::SetCaptureState(v18, 0);
      v8 = DesktopRootVisual;
      if ( DesktopRootVisual >= 0 )
      {
        DesktopRootVisual = CCaptureManager::_AddDisplayCaptureEntry(this, a2, v18, a4);
        v8 = DesktopRootVisual;
        if ( DesktopRootVisual >= 0 )
        {
          v8 = 0;
          goto LABEL_20;
        }
        v10 = 214LL;
      }
      else
      {
        v10 = 212LL;
      }
    }
    else
    {
      v10 = 211LL;
    }
    goto LABEL_5;
  }
  v8 = -2147418113;
  v9 = 2147549183LL;
  v10 = 194LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)v9);
LABEL_20:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v18);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v16);
  return v8;
}
