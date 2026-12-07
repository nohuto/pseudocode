/*
 * XREFs of ?_UpdateCaptureControllerTransformFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 * Callers:
 *     ?_AddWindowCaptureEntry@CCaptureManager@@AEAAJPEAUHWND__@@PEAVCapturedWindowRepresentation@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?UpdateProxyWindowForCapture@CCaptureManager@@UEAAJPEAUHWND__@@00@Z
 *     CCaptureManager::_ApplyToAllCaptureControllersForCapturedWindow__lambda_63c530f29295c4fcd068c17b51a4a914___
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_GetProxyWindowHandle@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_SetCaptureControllerOffsetTransform@CCaptureManager@@AEAAJPEAVCCaptureControllerProxy@@HHM@Z
 *     ?GetFrameMargins@CTopLevelWindow@@QEBAXPEAU_MARGINS@@@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::_UpdateCaptureControllerTransformFromWindow(
        CCaptureManager *this,
        HWND a2,
        __int64 a3,
        struct CCaptureControllerProxy *a4)
{
  int ProxyWindowHandle; // eax
  unsigned int v7; // ebx
  HWND v9; // rbx
  CTopLevelWindow *v10; // rcx
  CCaptureManager *v11; // rcx
  int v12; // eax
  struct _MARGINS v13; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HWND v15; // [rsp+60h] [rbp+20h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+78h] [rbp+38h] BYREF

  v15 = (HWND)this;
  if ( a4 )
  {
    v15 = 0LL;
    ProxyWindowHandle = CCaptureManager::_GetProxyWindowHandle(this, a2, &v15);
    v7 = ProxyWindowHandle;
    if ( ProxyWindowHandle < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1501LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)ProxyWindowHandle);
      return v7;
    }
    v9 = v15;
    if ( !v15 )
    {
      v9 = a2;
    }
    v16 = &CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v15 = 0LL;
    CWindowList::GetSyncedWindowDataByHwnd(
      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
      v9,
      (struct CWindowData **)&v15);
    if ( v15 )
    {
      v10 = (CTopLevelWindow *)*((_QWORD *)v15 + 55);
      if ( v10 )
      {
        v13 = 0LL;
        CTopLevelWindow::GetFrameMargins(v10, &v13);
        v12 = CCaptureManager::_SetCaptureControllerOffsetTransform(
                v11,
                a4,
                -v13.cxLeftWidth,
                -v13.cyTopHeight,
                LODWORD(FLOAT_1_0));
        v7 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1536LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)(unsigned int)v12);
          CGuard<CDwmCS>::~CGuard<CDwmCS>(&v16);
          return v7;
        }
      }
    }
    CGuard<CDwmCS>::~CGuard<CDwmCS>(&v16);
  }
  return 0LL;
}
