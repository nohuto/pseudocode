/*
 * XREFs of ?StartDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Find@T_LARGE_INTEGER@@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@PEAX@1@AEBT_LARGE_INTEGER@@_K@Z
 *     ??$_Hash_representation@PEAUHWND__@@@std@@YA_KAEBQEAUHWND__@@@Z
 *     ??0?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1StartDisplayCapture@WindowFrameLoggingTelemetry@@QEAA@XZ
 *     ?_AddProjectionBorderForAllDisplays@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_EnsureCursorStateForCapture@CCaptureManager@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCaptureState@CCaptureControllerProxy@@QEAAJ_N@Z
 *     ?StartActivity@StartDisplayCapture@WindowFrameLoggingTelemetry@@QEAAXPEAUHMONITOR__@@II@Z
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCaptureManager::StartDisplayCapture(CCaptureManager *this, const struct DWM_CAPTURE_TOKEN *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rsi
  HMONITOR v8; // r14
  int v9; // edi
  int v10; // ebx
  CCaptureManager *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  DWORD v14; // edx
  DWORD v15; // edx
  int v17[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 **v18; // [rsp+28h] [rbp-D8h]
  char v19; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v20[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  *(_QWORD *)v17 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = std::_Hash_representation<HWND__ *>((__int64)a2);
  v5 = std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>>,0>>::_Find<_LARGE_INTEGER>(
         (_QWORD *)this + 9,
         a2,
         v4);
  if ( v5 != *((_QWORD *)this + 10) )
  {
    v7 = v5 + 24;
    v8 = *(HMONITOR *)(v5 + 40);
    v9 = *(_DWORD *)a2;
    v10 = *((_DWORD *)a2 + 1);
    wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"StartDisplayCapture");
    v20[0] = (volatile signed __int32 *)&WindowFrameLoggingTelemetry::StartDisplayCapture::`vftable';
    WindowFrameLoggingTelemetry::StartDisplayCapture::StartActivity(
      (WindowFrameLoggingTelemetry::StartDisplayCapture *)v20,
      v8,
      v10,
      v9);
    v18 = v20;
    v19 = 1;
    if ( *(_BYTE *)(v7 + 48) )
    {
      if ( v8 )
      {
        v12 = CCaptureManager::_AddProjectionBorderForDisplay(
                v11,
                v8,
                (struct CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY *)v7);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 241LL;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)(unsigned int)v12);
          wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v20,
            v14);
          WindowFrameLoggingTelemetry::StartDisplayCapture::~StartDisplayCapture(v20);
          goto LABEL_13;
        }
      }
      else
      {
        v12 = CCaptureManager::_AddProjectionBorderForAllDisplays(
                v11,
                (struct CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY *)v7);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 245LL;
          goto LABEL_7;
        }
      }
    }
    v12 = CCaptureControllerProxy::SetCaptureState(*(CCaptureControllerProxy **)(v7 + 8), 1);
    v6 = v12;
    if ( v12 >= 0 )
    {
      *(_BYTE *)(v7 + 49) = 1;
      CCaptureManager::_EnsureCursorStateForCapture(this);
      wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v20, v15);
      WindowFrameLoggingTelemetry::StartDisplayCapture::~StartDisplayCapture(v20);
      v6 = 0;
      goto LABEL_13;
    }
    v13 = 249LL;
    goto LABEL_7;
  }
  v6 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    224LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)0x80070057LL);
LABEL_13:
  CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)v17);
  return v6;
}
