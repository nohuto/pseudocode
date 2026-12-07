/*
 * XREFs of ?StopWindowCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     ?OnProcessDisconnected@CCaptureManager@@UEAAJK@Z
 *     ?StopCapturesForWindow@CCaptureManager@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$_Find@T_LARGE_INTEGER@@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@PEAX@1@AEBT_LARGE_INTEGER@@_K@Z
 *     ??$_Hash_representation@PEAUHWND__@@@std@@YA_KAEBQEAUHWND__@@@Z
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@std@@@std@@@1@V21@@Z
 *     ??0?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VWindowFrameLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1StopWindowCapture@WindowFrameLoggingTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_EnsureCursorStateForCapture@CCaptureManager@@AEAAXXZ
 *     ?_GetProxyWindowHandle@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_SetProjectionBorderForWindow@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_SetScreenCaptureForWindow@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?Destroy@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowFrameLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetReferenceVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?StartActivity@StopWindowCapture@WindowFrameLoggingTelemetry@@QEAAXII@Z
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCaptureManager::StopWindowCapture(CCaptureManager *this, const struct DWM_CAPTURE_TOKEN *a2)
{
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  CCaptureManager *v8; // rcx
  __int64 v9; // rbx
  DWORD v10; // edx
  int ProxyWindowHandle; // eax
  CCaptureManager *v13; // rcx
  unsigned int v14; // edi
  __int64 v15; // rdx
  HWND v16; // rdi
  char v17; // r14
  int v18; // esi
  __int64 v19; // rdx
  DWORD v20; // edx
  CCaptureManager *v21; // rcx
  HWND v22; // [rsp+20h] [rbp-E0h] BYREF
  _RTL_CRITICAL_SECTION *v23[2]; // [rsp+28h] [rbp-D8h] BYREF
  char v24; // [rsp+38h] [rbp-C8h]
  void **v25; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[272]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v27; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v28[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v23[0] = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = *(_DWORD *)a2;
  v5 = *((_DWORD *)a2 + 1);
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v25,
    (__int64)"StopWindowCapture");
  v25 = &WindowFrameLoggingTelemetry::StopWindowCapture::`vftable';
  WindowFrameLoggingTelemetry::StopWindowCapture::StartActivity(
    (WindowFrameLoggingTelemetry::StopWindowCapture *)&v25,
    v5,
    v4);
  v23[1] = (_RTL_CRITICAL_SECTION *)&v25;
  v24 = 1;
  v6 = std::_Hash_representation<HWND__ *>((__int64)a2);
  v7 = std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>>,0>>::_Find<_LARGE_INTEGER>(
         (_QWORD *)this + 1,
         a2,
         v6);
  v9 = v7;
  if ( v7 == *((_QWORD *)this + 2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      142LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)0x80070057LL);
    wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v25, v10);
    v25 = &WindowFrameLoggingTelemetry::StopWindowCapture::`vftable';
    wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v25);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v28);
    wil::details::shared_object<wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowFrameLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v27);
    wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowFrameLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowFrameLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v26);
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    return 2147942487LL;
  }
  v22 = 0LL;
  ProxyWindowHandle = CCaptureManager::_GetProxyWindowHandle(v8, *(HWND *)(v7 + 40), &v22);
  v14 = ProxyWindowHandle;
  if ( ProxyWindowHandle < 0 )
  {
    v15 = 147LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)ProxyWindowHandle);
    goto LABEL_25;
  }
  v16 = v22;
  if ( *(_BYTE *)(v9 + 57) )
  {
    v17 = *(_BYTE *)(v9 + 56);
    if ( v17 )
    {
      v18 = CCaptureManager::_SetProjectionBorderForWindow(v13, *(HWND *)(v9 + 40), 0);
      if ( v18 < 0 )
      {
        v19 = 156LL;
        goto LABEL_9;
      }
    }
    if ( v16 )
    {
      if ( v17 )
      {
        v18 = CCaptureManager::_SetProjectionBorderForWindow(v13, v16, 0);
        if ( v18 < 0 )
        {
          v19 = 162LL;
          goto LABEL_9;
        }
      }
    }
  }
  v18 = CCaptureManager::_SetScreenCaptureForWindow(v13, *(HWND *)(v9 + 40), 0);
  if ( v18 >= 0 )
  {
    if ( v16
      && (ProxyWindowHandle = CCaptureManager::_SetScreenCaptureForWindow(v21, v16, 0),
          v14 = ProxyWindowHandle,
          ProxyWindowHandle < 0) )
    {
      v15 = 170LL;
    }
    else
    {
      ProxyWindowHandle = CCaptureControllerProxy::SetRootVisual(*(CCaptureControllerProxy **)(v9 + 32), 0LL);
      v14 = ProxyWindowHandle;
      if ( ProxyWindowHandle >= 0 )
      {
        ProxyWindowHandle = CCaptureControllerProxy::SetReferenceVisual(*(CCaptureControllerProxy **)(v9 + 32), 0LL);
        v14 = ProxyWindowHandle;
        if ( ProxyWindowHandle >= 0 )
        {
          Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)(v9 + 32));
          Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)(v9 + 48));
          std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>>>>,0>(
            (_QWORD *)this + 1,
            &v22,
            v9);
          CCaptureManager::_EnsureCursorStateForCapture(this);
          v14 = 0;
          goto LABEL_25;
        }
        v15 = 176LL;
      }
      else
      {
        v15 = 175LL;
      }
    }
    goto LABEL_19;
  }
  v19 = 167LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)v18);
  v14 = v18;
LABEL_25:
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v25, v20);
  WindowFrameLoggingTelemetry::StopWindowCapture::~StopWindowCapture((volatile signed __int32 **)&v25);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(v23);
  return v14;
}
