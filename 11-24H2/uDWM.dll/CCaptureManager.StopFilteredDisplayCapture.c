/*
 * XREFs of ?StopFilteredDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     ?OnProcessDisconnected@CCaptureManager@@UEAAJK@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@YAXPEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@QEAU12@AEAV?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@0@@Z
 *     ??$_Find@T_LARGE_INTEGER@@@?$_Hash@V?$_Umap_traits@T_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@V?$_Uhash_compare@T_LARGE_INTEGER@@U?$hash@T_LARGE_INTEGER@@@std@@U?$equal_to@T_LARGE_INTEGER@@@3@@std@@V?$allocator@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@@5@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_WINDOW_MAP_ENTRY@CCaptureManager@@@std@@PEAX@1@AEBT_LARGE_INTEGER@@_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$_Hash_representation@PEAUHWND__@@@std@@YA_KAEBQEAUHWND__@@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_EnsureCursorStateForCapture@CCaptureManager@@AEAAXXZ
 *     ?_RemoveVisuals@CCaptureManager@@AEAAXAEAV?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::StopFilteredDisplayCapture(
        CCaptureManager *this,
        const struct DWM_CAPTURE_TOKEN *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+30h] [rbp+8h] BYREF

  v21 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = std::_Hash_representation<HWND__ *>((__int64)a2);
  v5 = std::_Hash<std::_Umap_traits<_LARGE_INTEGER,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY,std::_Uhash_compare<_LARGE_INTEGER,std::hash<_LARGE_INTEGER>,std::equal_to<_LARGE_INTEGER>>,std::allocator<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_WINDOW_MAP_ENTRY>>,0>>::_Find<_LARGE_INTEGER>(
         (_QWORD *)this + 17,
         a2,
         v4);
  v6 = v5;
  if ( v5 == *((_QWORD *)this + 18) )
  {
    v7 = -2147024809;
    v8 = 2147942487LL;
    v9 = 896LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)v8);
    goto LABEL_16;
  }
  v10 = CCaptureControllerProxy::SetRootVisual(*(CCaptureControllerProxy **)(v5 + 32), 0LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 901LL;
    goto LABEL_5;
  }
  CCaptureManager::_RemoveVisuals(v11, (CBaseObject ***)(v6 + 48));
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)(v6 + 32));
  v12 = *(_QWORD *)(v6 + 88);
  v13 = *(_QWORD *)(v6 + 96);
  if ( v12 != v13 )
  {
    std::_Destroy_range<std::allocator<CCaptureManager::CAPTURE_FILTERED_WINDOW>>(v12, v13);
    *(_QWORD *)(v6 + 96) = *(_QWORD *)(v6 + 88);
  }
  v14 = std::_Hash_representation<HWND__ *>(v6 + 16);
  v15 = 2 * (v14 & *((_QWORD *)this + 23));
  v16 = *((_QWORD *)this + 20);
  if ( *(_QWORD *)(v16 + 16 * (v14 & *((_QWORD *)this + 23)) + 8) == v6 )
  {
    if ( *(_QWORD *)(v16 + 16 * (v14 & *((_QWORD *)this + 23))) == v6 )
    {
      v17 = *((_QWORD *)this + 18);
      *(_QWORD *)(v16 + 8 * v15) = v17;
    }
    else
    {
      v17 = *(_QWORD *)(v6 + 8);
    }
    *(_QWORD *)(v16 + 8 * v15 + 8) = v17;
  }
  else if ( *(_QWORD *)(v16 + 16 * (v14 & *((_QWORD *)this + 23))) == v6 )
  {
    *(_QWORD *)(v16 + 16 * (v14 & *((_QWORD *)this + 23))) = *(_QWORD *)v6;
  }
  v18 = *(_QWORD *)v6;
  --*((_QWORD *)this + 19);
  **(_QWORD **)(v6 + 8) = v18;
  *(_QWORD *)(v18 + 8) = *(_QWORD *)(v6 + 8);
  std::_List_node<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<_LARGE_INTEGER const,CCaptureManager::CAPTURE_FILTERED_DISPLAY_MAP_ENTRY>,void *>>>(
    v18,
    v6);
  CCaptureManager::_EnsureCursorStateForCapture(this);
  v7 = 0;
LABEL_16:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v21);
  return v7;
}
