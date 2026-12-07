/*
 * XREFs of ?UpdateFilteredDisplayCaptureBorder@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Find@T_LARGE_INTEGER@@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@PEAX@1@AEBT_LARGE_INTEGER@@_K@Z
 *     ??$_Hash_representation@PEAUHWND__@@@std@@YA_KAEBQEAUHWND__@@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_AddProjectionBorderForAllDisplays@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_RemoveVisuals@CCaptureManager@@AEAAXAEAV?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::UpdateFilteredDisplayCaptureBorder(
        CCaptureManager *this,
        const struct DWM_CAPTURE_TOKEN *a2,
        int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // ebx
  _BOOL8 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = std::_Hash_representation<HWND__ *>((__int64)a2);
  v7 = std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>>,0>>::_Find<_LARGE_INTEGER>(
         (_QWORD *)this + 17,
         a2,
         v6);
  if ( v7 == *((_QWORD *)this + 18) )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      918LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    v8 = 0;
    v9 = a3 != 0;
    if ( *(_BYTE *)(v7 + 72) != v9 )
    {
      *(_BYTE *)(v7 + 72) = a3 != 0;
      if ( *(_BYTE *)(v7 + 73) )
      {
        if ( a3 )
        {
          if ( *(_QWORD *)(v7 + 40) )
          {
            CCaptureManager::_AddProjectionBorderForDisplay(
              (CCaptureManager *)v9,
              *(HMONITOR *)(v7 + 40),
              (struct CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY *)(v7 + 24));
          }
          else
          {
            CCaptureManager::_AddProjectionBorderForAllDisplays(
              (CCaptureManager *)v9,
              (struct CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY *)(v7 + 24));
          }
        }
        else
        {
          CCaptureManager::_RemoveVisuals(v9, (CBaseObject ***)(v7 + 48));
        }
      }
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v12);
  return v8;
}
