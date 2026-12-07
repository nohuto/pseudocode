/*
 * XREFs of ?_AddDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     ?SetupDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callees:
 *     ??$emplace@AEBT_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@@std@@@std@@@std@@_N@1@AEBT_LARGE_INTEGER@@$$QEAUCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@@Z
 *     ??$MapContains@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@@YA_NAEBV?$unordered_map@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@5@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@@std@@AEBT_LARGE_INTEGER@@@Z
 *     ??1CAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@QEAA@XZ
 *     ??4?$ComPtr@VCCaptureControllerProxy@@@WRL@Microsoft@@QEAAAEAV012@PEAVCCaptureControllerProxy@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_SendBoundsToCaptureControllerFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerContentOffsetFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoostFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerTransformFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::_AddDisplayCaptureEntry(
        CCaptureManager *this,
        CBaseObject *a2,
        struct CCaptureControllerProxy *a3,
        const struct DWM_CAPTURE_TOKEN *a4)
{
  char *v7; // r14
  unsigned int v8; // ebx
  const char *v10; // r9
  int updated; // eax
  CCaptureManager *v12; // rcx
  __int64 v13; // rdx
  CCaptureManager *v14; // rcx
  CCaptureManager *v15; // rcx
  _BYTE v16[16]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  CBaseObject *v18[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int16 v21; // [rsp+60h] [rbp-10h]
  int v22; // [rsp+62h] [rbp-Eh]
  __int16 v23; // [rsp+66h] [rbp-Ah]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v7 = (char *)this + 72;
  if ( MapContains<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>((_QWORD *)this + 9, (__int64)a4) )
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1601LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)0x8000FFFFLL);
    return v8;
  }
  v18[0] = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 1;
  v22 = 0;
  v23 = 0;
  v17 = *(_QWORD *)a4;
  v18[1] = a2;
  Microsoft::WRL::ComPtr<CCaptureControllerProxy>::operator=(v18, a3);
  std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY>>,0>>::emplace<_LARGE_INTEGER const &,CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY>(
    v7,
    (__int64)v16,
    a4,
    &v17);
  if ( !v16[8] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1609LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      v10);
  }
  updated = CCaptureManager::_UpdateCaptureControllerTransformFromDisplay(retaddr, (HMONITOR)a2, a3);
  v8 = updated;
  if ( updated < 0 )
  {
    v13 = 1611LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)updated);
    CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY::~CAPTURE_DISPLAY_MAP_ENTRY((CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY *)&v17);
    return v8;
  }
  updated = CCaptureManager::_UpdateCaptureControllerContentOffsetFromDisplay(v12, (HMONITOR)a2, a3);
  v8 = updated;
  if ( updated < 0 )
  {
    v13 = 1612LL;
    goto LABEL_14;
  }
  updated = CCaptureManager::_SendBoundsToCaptureControllerFromDisplay(v14, (HMONITOR)a2, a3);
  v8 = updated;
  if ( updated < 0 )
  {
    v13 = 1613LL;
    goto LABEL_14;
  }
  updated = CCaptureManager::_UpdateCaptureControllerDefaultSDRBoostFromDisplay(v15, (HMONITOR)a2, a3);
  v8 = updated;
  if ( updated < 0 )
  {
    v13 = 1614LL;
    goto LABEL_14;
  }
  CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY::~CAPTURE_DISPLAY_MAP_ENTRY((CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY *)&v17);
  return 0LL;
}
