/*
 * XREFs of ?_AddProjectionBorderForAllDisplays@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callers:
 *     ?_UpdateDisplayCaptureControllerProperties@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?StartDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StartFilteredDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?UpdateDisplayCaptureBorder@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@H@Z
 *     ?UpdateFilteredDisplayCaptureBorder@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@H@Z
 * Callees:
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCaptureManager::_AddProjectionBorderForAllDisplays(
        CCaptureManager *this,
        struct CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY *a2)
{
  __int64 v3; // r9
  int AllDisplaysNoRef; // eax
  CCaptureManager *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rbx
  _QWORD *v8; // rsi
  int v9; // eax
  int v10; // edi
  void *v12[3]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( !*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 18) )
  {
LABEL_11:
    v6 = 0;
    goto LABEL_12;
  }
  CBitmapSourceArray::CBitmapSourceArray((CBitmapSourceArray *)v12);
  AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef(v3, (__int64)v12);
  v6 = AllDisplaysNoRef;
  if ( AllDisplaysNoRef >= 0 )
  {
    v7 = 0LL;
    v8 = v12[0];
    while ( (unsigned int)v7 < v13 )
    {
      v9 = CCaptureManager::_AddProjectionBorderForDisplay(v5, *(HMONITOR *)(v8[v7] + 16LL), a2);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1751LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)(unsigned int)v9);
        v6 = v10;
        goto LABEL_9;
      }
      v7 = (unsigned int)(v7 + 1);
    }
    DynArrayImpl<0>::~DynArrayImpl<0>(v12);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1748LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)AllDisplaysNoRef);
LABEL_9:
  DynArrayImpl<0>::~DynArrayImpl<0>(v12);
LABEL_12:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v15);
  return v6;
}
