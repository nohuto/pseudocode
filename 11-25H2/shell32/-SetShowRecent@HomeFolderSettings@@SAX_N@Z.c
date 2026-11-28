/*
 * XREFs of ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805D7750
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008EA40 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802F0AC4 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z @ 0x1803715E8 (-NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z.c)
 *     ??1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ @ 0x1805CE808 (--1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z @ 0x1805D5208 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x1805D6E98 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1805D79E8 (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 *     ?StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x1805D7E68 (-StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall HomeFolderSettings::SetShowRecent(unsigned __int8 a1)
{
  int v1; // ebx
  const unsigned __int16 *v2; // rdx
  int v3; // eax
  int v4[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v1 = a1;
  if ( a1 != HomeFolderSettings::ShouldShowRecent() )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v4,
      (__int64)"SetShowRecent");
    *(_QWORD *)v4 = &FileExplorerTelemetry::SetShowRecent::`vftable';
    FileExplorerTelemetry::SetShowRecent::StartActivity((FileExplorerTelemetry::SetShowRecent *)v4, v1);
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", L"ShowRecent", v1);
    HomeFolderSettings::ClearList(1);
    NotifyHomeFolderUpdated(11);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowRecent");
    v3 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
           (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer",
           v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x188,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
        (const char *)(unsigned int)v3);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v4,
      0);
    FileExplorerTelemetry::SetShowRecent::~SetShowRecent((volatile signed __int32 **)v4);
  }
}
