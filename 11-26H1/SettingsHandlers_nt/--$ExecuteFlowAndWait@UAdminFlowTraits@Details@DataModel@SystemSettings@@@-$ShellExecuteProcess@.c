/*
 * XREFs of ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x1800902A0
 * Callers:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180091F68 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x180095E54 (-CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 *     ?DeleteBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x180095F10 (-DeleteBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 *     ?SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180095FD0 (-SetBrailleDisplayDriver@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_str.c)
 *     ?SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800960A8 (-SetBrailleFodRegistry@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJAEBV-$basic_strin.c)
 *     ?UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x180096180 (-UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180091FA8 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-78h] BYREF
  int v8; // [rsp+24h] [rbp-74h] BYREF
  __int64 v9; // [rsp+28h] [rbp-70h]
  const wchar_t *v10; // [rsp+30h] [rbp-68h]
  const wchar_t *v11; // [rsp+38h] [rbp-60h]
  __int64 v12; // [rsp+40h] [rbp-58h]
  int v13; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v7 = 112;
  memset_0(&v8, 0, 0x6CuLL);
  v8 = 1792;
  v10 = L"runas";
  v13 = 1;
  v11 = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v12 = a2;
  v9 = a1;
  v4 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteAndWait(&v7);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x67,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
      (const char *)(unsigned int)v4);
  return v5;
}
