/*
 * XREFs of ?_AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@@Z
 * Callers:
 *     ?_AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@@Z
 *     ?AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHWND__@@HAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?UpdateProxyWindowForCapture@CCaptureManager@@UEAAJPEAUHWND__@@00@Z
 * Callees:
 *     ??4?$ComPtr@VCRedirectVisualProxy@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedirectVisualLeakFix@@@details@wil@@QEAA_NXZ
 *     ?_AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_AddWindowToFilteredCapture@CCaptureManager@@AEAAJPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@$$QEAUCAPTURE_FILTERED_WINDOW@1@PEAVCWindowData@@@Z
 *     ?_GetWindowRootVisual@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAPEAVCVisualProxy@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CreateRedirectVisualProxy@CCompositor@@QEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ?erase@?$vector@U_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@2@@Z
 *     ?erase@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@2@@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisualProxy@@QEAAJNNN@Z
 *     ?SetRedirectedVisual@CRedirectVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCaptureManager::_AddRemoveWindowToFilteredDisplayCapture(
        CCaptureManager *this,
        HWND a2,
        bool a3,
        struct CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY *a4)
{
  int v7; // ebx
  unsigned __int64 v8; // rax
  _QWORD *v9; // r12
  HWND *v10; // r10
  unsigned __int64 v11; // rdx
  CCaptureManager *v12; // rcx
  __int64 v13; // r8
  CMILRefCountBase *v14; // rsi
  __int64 v16; // r14
  int WindowRootVisual; // ebx
  __int64 v18; // rdx
  __int64 v19; // rbx
  CMILRefCountBase *v20; // rbx
  char IsEnabled; // al
  int v22; // eax
  unsigned int v23; // edi
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  CMILRefCountBase *v27; // rdi
  int v28; // eax
  int v29; // r14d
  int v30; // eax
  __int64 v31; // rcx
  int v32; // ebx
  char *v33; // rdi
  __int64 v34; // r14
  int v35; // eax
  __int64 v36; // rdx
  struct CVisualProxy *v37; // [rsp+20h] [rbp-20h] BYREF
  CMILRefCountBase *v38; // [rsp+28h] [rbp-18h]
  HWND v39; // [rsp+30h] [rbp-10h] BYREF
  CBaseObject *v40; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  CMILRefCountBase *v43; // [rsp+98h] [rbp+58h] BYREF

  v7 = -1;
  v8 = 0LL;
  v9 = (_QWORD *)((char *)a4 + 64);
  v10 = (HWND *)*((_QWORD *)a4 + 8);
  v11 = (__int64)(*((_QWORD *)a4 + 9) - (_QWORD)v10) >> 4;
  if ( v11 )
  {
    while ( *v10 != a2 )
    {
      ++v8;
      v10 += 2;
      if ( v8 >= v11 )
      {
        goto LABEL_6;
      }
    }
    v7 = v8;
  }
LABEL_6:
  v43 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), a2, &v43);
  v14 = v43;
  if ( v43 )
  {
    if ( a3 )
    {
      if ( v7 < 0 )
      {
        if ( (*((_BYTE *)v43 + 742) & 0x10) != 0 )
        {
          return 0LL;
        }
        v16 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
        v37 = 0LL;
        WindowRootVisual = CCaptureManager::_GetWindowRootVisual(v12, a2, v13, &v37);
        if ( WindowRootVisual < 0 )
        {
          v18 = 2132LL;
LABEL_13:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)(unsigned int)WindowRootVisual);
          return (unsigned int)WindowRootVisual;
        }
        v19 = *((_QWORD *)v14 + 55);
        if ( v19 )
        {
          v20 = *(CMILRefCountBase **)(v19 + 64);
        }
        else
        {
          v43 = (CMILRefCountBase *)*((_QWORD *)v14 + 6);
          v20 = v43;
        }
        v38 = v20;
        v40 = 0LL;
        v39 = a2;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedirectVisualLeakFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedirectVisualLeakFix>::GetImpl'::`2'::impl);
        v43 = 0LL;
        if ( IsEnabled )
        {
          Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v43);
          v22 = CCompositor::CreateRedirectVisualProxy(v16, &v43);
          v23 = v22;
          if ( v22 < 0 )
          {
            v24 = 2150LL;
LABEL_24:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v24,
              (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
              (const char *)(unsigned int)v22);
            Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v43);
LABEL_38:
            Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v40);
            return v23;
          }
          v22 = CRedirectVisualProxy::SetRedirectedVisual(v43, v37);
          v23 = v22;
          if ( v22 < 0 )
          {
            v24 = 2151LL;
            goto LABEL_24;
          }
          v22 = CVisualProxy::SetOffset(v43, (double)(int)v20, (double)SHIDWORD(v38), 0.0);
          v23 = v22;
          if ( v22 < 0 )
          {
            v24 = 2152LL;
            goto LABEL_24;
          }
          Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=(&v40, &v43);
        }
        else
        {
          v25 = CCompositor::CreateRedirectVisualProxy(v16, &v43);
          v23 = v25;
          if ( v25 < 0 )
          {
            v26 = 2158LL;
LABEL_37:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v26,
              (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
              (const char *)(unsigned int)v25);
            goto LABEL_38;
          }
          v27 = v43;
          v28 = CRedirectVisualProxy::SetRedirectedVisual(v43, v37);
          v29 = v28;
          if ( v28 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2159LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
              (const char *)(unsigned int)v28);
            v23 = v29;
            goto LABEL_38;
          }
          v30 = CVisualProxy::SetOffset(v27, (double)(int)v20, (double)SHIDWORD(v38), 0.0);
          v32 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2160LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
              (const char *)(unsigned int)v30);
            v23 = v32;
            goto LABEL_38;
          }
          if ( !v27 )
          {
            goto LABEL_35;
          }
          CMILRefCountBase::AddRef(v27);
          v43 = 0LL;
          v40 = v27;
        }
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v43);
LABEL_35:
        v25 = CCaptureManager::_AddWindowToFilteredCapture(v31, (__int64)a4, (__int64 *)&v39, (__int64)v14);
        v23 = v25;
        if ( v25 < 0 )
        {
          v26 = 2164LL;
          goto LABEL_37;
        }
        ++*((_DWORD *)v14 + 115);
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v40);
        v33 = (char *)a4 + 88;
LABEL_45:
        WindowRootVisual = CCaptureControllerProxy::SetWindowInfos(
                             *((CCaptureControllerProxy **)a4 + 1),
                             *(const struct _DWMCaptureWindowInformation **)v33,
                             (__int64)(*((_QWORD *)v33 + 1) - *(_QWORD *)v33) >> 5);
        if ( WindowRootVisual >= 0 )
        {
          v36 = *((_QWORD *)v14 + 81);
          if ( v36 )
          {
            CCaptureManager::_AddRemoveWindowToFilteredDisplayCapture(this, *(HWND *)(v36 + 40), a3, a4);
          }
          return 0LL;
        }
        v18 = 2183LL;
        goto LABEL_13;
      }
    }
    else if ( v7 >= 0 )
    {
      v34 = 16LL * v7;
      v35 = CContainerVisualProxy::RemoveChild(
              *((CContainerVisualProxy **)a4 + 7),
              *(struct CVisualProxy **)(v34 + *v9 + 8));
      v23 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2176LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)(unsigned int)v35);
        return v23;
      }
      std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::erase((__int64)v9, &v43, v34 + *v9);
      v33 = (char *)a4 + 88;
      std::vector<_DWMCaptureWindowInformation>::erase((__int64)a4 + 88, &v43, *((_QWORD *)a4 + 11) + 32LL * v7);
      --*((_DWORD *)v14 + 115);
      goto LABEL_45;
    }
  }
  return 2147942487LL;
}
