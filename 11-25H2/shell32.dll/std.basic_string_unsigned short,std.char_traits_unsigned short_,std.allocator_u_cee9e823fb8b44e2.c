/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEAPEBG@Z
 *     ??$make_shared@UCacheData@CRecycleBinManager@@PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@std@@YA?AV?$shared_ptr@UCacheData@CRecycleBinManager@@@0@$$QEAPEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@Z
 *     ??0_tip_PreviewPaneTest@PreviewPaneTip@@QEAA@XZ
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ??0CRunDlg@@QEAA@XZ
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ
 *     ?GetClipboardBrowserSource@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetClipboardTextContent@Scanner@MaliciousTextScanning@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetPackageFamilyNameForCLSID@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@U_GUID@@@Z
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     ?ReadExtensionHistoryFromSubKey@DragTrayAppHistory@@AEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ
 *     ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z
 *     ?SetTimeOfDayWallpaper@CDesktopWallpaper@@UEAAJPEBUDESKTOP_WALLPAPER_SCHEDULE_ENTRY@@II@Z
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z
 *     _ShareJsonResourceHelpers::GetBestIDFromAssocHandler_::_1_::catch$23
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     IsImageInAppPackageFolder
 *     IsImageInDesktopSpotlightLocationCommonCheck
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________
 *     ShareJsonResourceHelpers::GetBestIDFromAssocHandler
 *     TryUpdateOpenWithLRU$_ResumeCoro$1
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

char **__fastcall std::wstring::wstring(char **a1, _WORD *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rbp
  size_t v6; // rbx
  __int64 v8; // rcx
  char *v9; // rax
  size_t v10; // rbx
  char *v11; // rdi

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  a1[3] = (char *)7;
  if ( v4 > 7 )
  {
    if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v8 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v5 = v4 | 7;
      if ( (v4 | 7) < 0xA )
      {
        v5 = 10LL;
      }
      v8 = v5 + 1;
      if ( (unsigned __int64)(v5 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
    }
    v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v8);
    a1[2] = (char *)v4;
    v10 = 2 * v4;
    *a1 = v9;
    a1[3] = (char *)v5;
    v11 = v9;
    memcpy_0(v9, a2, v10);
    *(_WORD *)&v11[v10] = 0;
  }
  else
  {
    a1[2] = (char *)v4;
    v6 = 2 * v4;
    memcpy_0(a1, a2, v6);
    *(_WORD *)((char *)a1 + v6) = 0;
  }
  return a1;
}
