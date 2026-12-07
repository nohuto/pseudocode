/*
 * XREFs of ?UpdateCaptureBorderStyles@CCaptureManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetProxyWindowHandle@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateStyle@CProjectionBorderVisualShim@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::UpdateCaptureBorderStyles(CCaptureManager *this)
{
  __int64 ***v2; // rdi
  __int64 **i; // rbx
  CCaptureBorderVisual **v4; // rcx
  int ProxyWindowHandle; // eax
  unsigned int v6; // esi
  HWND v7; // rdx
  CCaptureBorderVisual **v8; // rcx
  _QWORD *v9; // rdi
  _QWORD *j; // rbx
  CCaptureBorderVisual ***v11; // rbp
  CCaptureBorderVisual ***k; // rsi
  _QWORD *v13; // rdi
  _QWORD *m; // rbx
  CCaptureBorderVisual ***v15; // rbp
  CCaptureBorderVisual ***n; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v19; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+48h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  v20 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v2 = (__int64 ***)*((_QWORD *)this + 2);
  for ( i = *v2; i != (__int64 **)v2; i = (__int64 **)*i )
  {
    v19 = 0LL;
    CWindowList::GetSyncedWindowDataByHwnd(
      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
      (HWND)i[5],
      (struct CWindowData **)&v19);
    v4 = (CCaptureBorderVisual **)v19;
    if ( v19 )
    {
      v4 = (CCaptureBorderVisual **)*((_QWORD *)v19 + 58);
      if ( v4 )
      {
        CProjectionBorderVisualShim::UpdateStyle(v4);
      }
    }
    v19 = 0LL;
    ProxyWindowHandle = CCaptureManager::_GetProxyWindowHandle((CCaptureManager *)v4, (HWND)i[5], &v19);
    v6 = ProxyWindowHandle;
    if ( ProxyWindowHandle < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        418LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)ProxyWindowHandle);
      goto LABEL_26;
    }
    v7 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      CWindowList::GetSyncedWindowDataByHwnd(
        *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
        v7,
        (struct CWindowData **)&v19);
      if ( v19 )
      {
        v8 = (CCaptureBorderVisual **)*((_QWORD *)v19 + 58);
        if ( v8 )
        {
          CProjectionBorderVisualShim::UpdateStyle(v8);
        }
      }
    }
  }
  v9 = (_QWORD *)*((_QWORD *)this + 10);
  for ( j = (_QWORD *)*v9; j != v9; j = (_QWORD *)*j )
  {
    v11 = (CCaptureBorderVisual ***)j[7];
    for ( k = (CCaptureBorderVisual ***)j[6]; k != v11; ++k )
    {
      CProjectionBorderVisualShim::UpdateStyle(*k);
    }
  }
  v13 = (_QWORD *)*((_QWORD *)this + 18);
  for ( m = (_QWORD *)*v13; m != v13; m = (_QWORD *)*m )
  {
    v15 = (CCaptureBorderVisual ***)m[7];
    for ( n = (CCaptureBorderVisual ***)m[6]; n != v15; ++n )
    {
      CProjectionBorderVisualShim::UpdateStyle(*n);
    }
  }
  v6 = 0;
LABEL_26:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v20);
  return v6;
}
