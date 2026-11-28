/*
 * XREFs of ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1805D7854
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z @ 0x1803715E8 (-NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z @ 0x1805D5208 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x1805D6E98 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x1805D7A80 (-ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ.c)
 */

void __fastcall HomeFolderSettings::SetShowRecommendations(unsigned __int8 a1)
{
  int v1; // ebx
  const unsigned __int16 *v2; // rdx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  if ( a1 != HomeFolderSettings::ShouldShowRecommendations() )
  {
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"ShowRecommendations",
      v1);
    HomeFolderSettings::ClearList(3);
    NotifyHomeFolderUpdated(13);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowRecommendations");
    v3 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
           (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecommendationsFiles",
           v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DC,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
        (const char *)(unsigned int)v3);
  }
}
