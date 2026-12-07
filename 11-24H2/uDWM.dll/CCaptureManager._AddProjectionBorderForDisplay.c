/*
 * XREFs of ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callers:
 *     ?_AddProjectionBorderForAllDisplays@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_UpdateDisplayCaptureControllerProperties@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?StartDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StartFilteredDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?UpdateDisplayCaptureBorder@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@H@Z
 *     ?UpdateFilteredDisplayCaptureBorder@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@H@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAV234@AEBV234@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CProjectionBorderVisualShim@@SAJPEAPEAV1@@Z
 *     ?GetDisplayDPIScale@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 *     ?GetDisplayRect@CDesktopManager@@QEAAJPEAUHMONITOR__@@AEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@Z
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderType@CProjectionBorderVisualShim@@QEAAXW4ProjectionBorderType@@@Z
 *     ?SetDpiScale@CProjectionBorderVisualShim@@QEAAXM@Z
 *     ?UpdateRect@CProjectionBorderVisualShim@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCaptureManager::_AddProjectionBorderForDisplay(
        CCaptureManager *this,
        HMONITOR a2,
        struct CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY *a3)
{
  int DisplayRect; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  CMILRefCountBase *v10; // rbx
  int DisplayDPIScale; // edi
  __int64 v12; // rdx
  CContainerVisual *OverlayRootVisualForDesktop; // rax
  CBaseObject **v14; // rdx
  float v16[4]; // [rsp+20h] [rbp-50h] BYREF
  CMILRefCountBase *v17[2]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v20; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v19 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  DisplayRect = CDesktopManager::GetDisplayRect((__int64)CDesktopManager::s_pDesktopManagerInstance, a2, v17);
  v6 = DisplayRect;
  if ( DisplayRect < 0 )
  {
    v7 = (unsigned int)DisplayRect;
    v8 = 1702LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)v7);
    goto LABEL_27;
  }
  v20 = *(struct tagRECT *)v17;
  v18 = 0LL;
  if ( !(unsigned int)GetDesktopID(1LL, (__int64)&v18) )
  {
    v6 = -2147467259;
    v7 = 2147500037LL;
    v8 = 1711LL;
    goto LABEL_5;
  }
  v17[0] = 0LL;
  v9 = CProjectionBorderVisualShim::Create(v17);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1714LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)v9);
    if ( v17[0] )
    {
      CBaseObject::Release(v17[0]);
    }
    goto LABEL_27;
  }
  v10 = v17[0];
  CProjectionBorderVisualShim::SetBorderType((__int64)v17[0]);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
  {
    v16[0] = 1.0;
    DisplayDPIScale = CDesktopManager::GetDisplayDPIScale(CDesktopManager::s_pDesktopManagerInstance, a2, v16);
    if ( DisplayDPIScale < 0 )
    {
      v12 = 1719LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)DisplayDPIScale);
      if ( v10 )
      {
        CBaseObject::Release(v10);
      }
      v6 = DisplayDPIScale;
      goto LABEL_27;
    }
    CProjectionBorderVisualShim::SetDpiScale((CCaptureBorderVisual **)v10, v16[0]);
  }
  OverlayRootVisualForDesktop = CWindowList::GetOverlayRootVisualForDesktop(
                                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                  v18,
                                  1);
  if ( !OverlayRootVisualForDesktop )
  {
    OverlayRootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                    v18);
    if ( !OverlayRootVisualForDesktop )
    {
      DisplayDPIScale = -2147467261;
      v12 = 1730LL;
      goto LABEL_12;
    }
  }
  DisplayDPIScale = CContainerVisual::InsertChildBefore(OverlayRootVisualForDesktop, (CMILRefCountBase ***)v10, 0LL);
  if ( DisplayDPIScale < 0 )
  {
    v12 = 1731LL;
    goto LABEL_12;
  }
  CProjectionBorderVisualShim::UpdateRect(v10, &v20);
  (*(void (__fastcall **)(CMILRefCountBase *))(*(_QWORD *)v10 + 88LL))(v10);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 3) + 48LL))(*((_QWORD *)v10 + 3));
  v14 = (CBaseObject **)*((_QWORD *)a3 + 4);
  if ( v14 == *((CBaseObject ***)a3 + 5) )
  {
    std::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim> const &>(
      (__int64)a3 + 24,
      v14,
      v17);
    v10 = v17[0];
  }
  else
  {
    *v14 = v10;
    CMILRefCountBase::AddRef(v10);
    *((_QWORD *)a3 + 4) += 8LL;
  }
  if ( v10 )
  {
    CBaseObject::Release(v10);
  }
  v6 = 0;
LABEL_27:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v19);
  return v6;
}
