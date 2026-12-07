/*
 * XREFs of ?StartWindowCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Find@T_LARGE_INTEGER@@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@PEAX@1@AEBT_LARGE_INTEGER@@_K@Z
 *     ??$_Hash_representation@PEAUHWND__@@@std@@YA_KAEBQEAUHWND__@@@Z
 *     ??0?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1StartWindowCapture@WindowFrameLoggingTelemetry@@QEAA@XZ
 *     ?_EnsureCursorStateForCapture@CCaptureManager@@AEAAXXZ
 *     ?_GetProxyWindowHandle@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_SetProjectionBorderForWindow@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCaptureState@CCaptureControllerProxy@@QEAAJ_N@Z
 *     ?StartActivity@StartWindowCapture@WindowFrameLoggingTelemetry@@QEAAXPEAUHWND__@@II@Z
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCaptureManager::StartWindowCapture(CCaptureManager *this, const struct DWM_CAPTURE_TOKEN *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi
  int v7; // esi
  int v8; // edi
  HWND v9; // r14
  CCaptureManager *v10; // rcx
  int ProxyWindowHandle; // eax
  CCaptureManager *v12; // rcx
  __int64 v13; // rdx
  DWORD v14; // edx
  HWND v15; // rsi
  CCaptureManager *v16; // rcx
  char v17; // dl
  DWORD v18; // edx
  HWND v20; // [rsp+20h] [rbp-E0h] BYREF
  _RTL_CRITICAL_SECTION *v21[2]; // [rsp+28h] [rbp-D8h] BYREF
  char v22; // [rsp+38h] [rbp-C8h]
  volatile signed __int32 *v23[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v21[0] = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = std::_Hash_representation<HWND__ *>((__int64)a2);
  v5 = std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>>,0>>::_Find<_LARGE_INTEGER>(
         (_QWORD *)this + 1,
         a2,
         v4);
  if ( v5 != *((_QWORD *)this + 2) )
  {
    v7 = *(_DWORD *)a2;
    v8 = *((_DWORD *)a2 + 1);
    wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v23,
      (__int64)"StartWindowCapture");
    v23[0] = (volatile signed __int32 *)&WindowFrameLoggingTelemetry::StartWindowCapture::`vftable';
    WindowFrameLoggingTelemetry::StartWindowCapture::StartActivity(
      (WindowFrameLoggingTelemetry::StartWindowCapture *)v23,
      *(HWND *)(v5 + 40),
      v8,
      v7);
    v21[1] = (_RTL_CRITICAL_SECTION *)v23;
    v22 = 1;
    v9 = *(HWND *)(v5 + 40);
    v20 = 0LL;
    ProxyWindowHandle = CCaptureManager::_GetProxyWindowHandle(v10, v9, &v20);
    v6 = ProxyWindowHandle;
    if ( ProxyWindowHandle < 0 )
    {
      v13 = 96LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)ProxyWindowHandle);
      wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, v14);
      WindowFrameLoggingTelemetry::StartWindowCapture::~StartWindowCapture(v23);
      goto LABEL_24;
    }
    v15 = v20;
    if ( !v20 )
    {
      v15 = v9;
    }
    if ( *(_BYTE *)(v5 + 56) )
    {
      ProxyWindowHandle = CCaptureManager::_SetProjectionBorderForWindow(v12, v15, 1);
      v6 = ProxyWindowHandle;
      if ( ProxyWindowHandle < 0 )
      {
        v13 = 106LL;
        goto LABEL_5;
      }
      if ( v15 != v9 )
      {
        ProxyWindowHandle = CCaptureManager::_SetProjectionBorderForWindow(v16, v9, 1);
        v6 = ProxyWindowHandle;
        if ( ProxyWindowHandle < 0 )
        {
          v13 = 109LL;
          goto LABEL_5;
        }
      }
    }
    v20 = 0LL;
    CWindowList::GetSyncedWindowDataByHwnd(
      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
      v15,
      (struct CWindowData **)&v20);
    if ( !v20
      || !*((_QWORD *)v20 + 55)
      || (((_BYTE)v20[184] & 1) == 0 || (*((_BYTE *)v20 + 739) & 0x40) != 0 || ((_DWORD)v20[29] & 0x20000000) != 0
        ? (v17 = 0)
        : (v17 = 1),
          ProxyWindowHandle = CCaptureControllerProxy::SetCaptureState(*(CCaptureControllerProxy **)(v5 + 32), v17),
          v6 = ProxyWindowHandle,
          ProxyWindowHandle >= 0) )
    {
      *(_BYTE *)(v5 + 57) = 1;
      CCaptureManager::_EnsureCursorStateForCapture(this);
      wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, v18);
      WindowFrameLoggingTelemetry::StartWindowCapture::~StartWindowCapture(v23);
      v6 = 0;
      goto LABEL_24;
    }
    v13 = 121LL;
    goto LABEL_5;
  }
  v6 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    81LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)0x80070057LL);
LABEL_24:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(v21);
  return v6;
}
