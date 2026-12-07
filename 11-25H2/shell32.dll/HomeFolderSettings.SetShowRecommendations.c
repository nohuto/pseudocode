/*
 * XREFs of ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z
 *     ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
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
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        476LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
        (const char *)(unsigned int)v3);
    }
  }
}
