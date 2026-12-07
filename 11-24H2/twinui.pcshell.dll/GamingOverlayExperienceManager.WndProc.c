/*
 * XREFs of ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?StaticWndProc@GamingOverlayExperienceManager@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@YAXPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QEAU1@AEAV?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@0@@Z
 *     ??$_Emplace_reallocate@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@AEAAPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QEAU2@AEAPEAUHWINEVENTHOOK__@@$$QEAPEAVGamingOverlayExperienceManager@@@Z
 *     ??$_Erase@_K@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@AEAA_KAEB_K@Z
 *     ??$construct@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@?$_Default_allocator_traits@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@SAXAEAV?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@1@QEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@AEAPEAUHWINEVENTHOOK__@@$$QEAPEAVGamingOverlayExperienceManager@@@Z
 *     ??$emplace@_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@$$QEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall GamingOverlayExperienceManager::WndProc(
        GamingOverlayExperienceManager *this,
        HWND a2,
        UINT a3,
        HWND a4,
        LPARAM lParam)
{
  DWORD WindowThreadProcessId; // r15d
  DWORD *v11; // rbx
  const char *v12; // r9
  const char *v13; // r9
  bool v14; // r9
  __int64 v15; // r8
  __int128 v16; // rax
  void *v17; // rbx
  const char *idProcess; // [rsp+20h] [rbp-F8h]
  __int64 idProcessa; // [rsp+20h] [rbp-F8h]
  __int64 idThread; // [rsp+28h] [rbp-F0h]
  __int64 v21[2]; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v22; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-B8h]
  bool v24; // [rsp+68h] [rbp-B0h]
  DWORD dwProcessId; // [rsp+70h] [rbp-A8h] BYREF
  HWINEVENTHOOK v26; // [rsp+78h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+80h] [rbp-98h] BYREF
  __int64 v28; // [rsp+90h] [rbp-88h]
  tagRECT Rect; // [rsp+98h] [rbp-80h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+A8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v26 = (HWINEVENTHOOK)a4;
  if ( a3 == 1025 )
  {
    dwProcessId = 0;
    WindowThreadProcessId = GetWindowThreadProcessId(a4, &dwProcessId);
    if ( WindowThreadProcessId )
    {
      v28 = 0LL;
      v27 = 0LL;
      v11 = (DWORD *)&unk_180804510;
      try
      {
        while ( v11 != (DWORD *)&unk_180804528 )
        {
          v26 = SetWinEventHook(
                  *v11,
                  *v11,
                  0LL,
                  (WINEVENTPROC)GamingOverlayExperienceManager::StaticWinEventProc,
                  dwProcessId,
                  WindowThreadProcessId,
                  0);
          if ( v26 )
          {
            v21[0] = (__int64)this;
            if ( *((_QWORD *)&v27 + 1) == v28 )
            {
              std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Emplace_reallocate<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager *>(
                (__int64)&v27,
                *((_QWORD **)&v27 + 1),
                (__int64 *)&v26,
                v21);
            }
            else
            {
              std::_Default_allocator_traits<std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>>::construct<OwnedHWinEventHook<GamingOverlayExperienceManager>,HWINEVENTHOOK__ * &,GamingOverlayExperienceManager *>(
                (__int64)retaddr,
                *((_QWORD **)&v27 + 1),
                (__int64 *)&v26,
                v21,
                idProcessa,
                idThread);
              *((_QWORD *)&v27 + 1) += 8LL;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x2D1,
              (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
              v12);
          }
          ++v11;
        }
        memset(&wndpl, 0, sizeof(wndpl));
        wndpl.length = 44;
        GetWindowPlacement(a2, &wndpl);
        Rect = 0LL;
        if ( !GetWindowRect(a2, &Rect) )
        {
          wil::details::in1diag3::_Throw_GetLastError(
            retaddr,
            (void *)0x2DD,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            v13);
        }
        v14 = wndpl.rcNormalPosition.left == Rect.left
           && wndpl.rcNormalPosition.top == Rect.top
           && wndpl.rcNormalPosition.right == Rect.right
           && wndpl.rcNormalPosition.bottom == Rect.bottom;
        v15 = v28;
        v28 = 0LL;
        v16 = v27;
        v27 = 0uLL;
        v22 = v16;
        v23 = v15;
        v24 = v14;
        v26 = (HWINEVENTHOOK)a4;
        std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::emplace<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext>(
          (float *)this + 176,
          (__int64)v21,
          &v26,
          (__int64 *)&v22);
        v17 = (void *)v22;
        if ( (_QWORD)v22 )
        {
          std::_Destroy_range<std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>>(
            (const unsigned __int8 *)v22,
            *((const unsigned __int8 **)&v22 + 1));
          std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)((v23 - (_QWORD)v17) & 0xFFFFFFFFFFFFFFF8uLL));
        }
        if ( (_QWORD)v27 )
        {
          std::_Destroy_range<std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>>(
            (const unsigned __int8 *)v27,
            *((const unsigned __int8 **)&v27 + 1));
          std::_Deallocate<16,0>((void *)v27, (const struct std::nothrow_t *)((v28 - v27) & 0xFFFFFFFFFFFFFFF8uLL));
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtExceptionMsg(
          retaddr,
          (unsigned __int16 *)0x2E5,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          "Exception in WM_HOOKWINEVENT handler",
          idProcess);
        return 0LL;
      }
      return 0LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      709LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)0x80070057LL);
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  if ( a3 != 1026 )
  {
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Erase<unsigned __int64>(
    (__int64)this + 704,
    (__int64)&v26);
  return 0LL;
}
