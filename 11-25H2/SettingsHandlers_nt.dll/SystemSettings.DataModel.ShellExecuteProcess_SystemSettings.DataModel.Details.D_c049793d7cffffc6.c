/*
 * XREFs of ??$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 * Callers:
 *     ?DoGenericAsyncWork@CTimeServer@DataModel@SystemSettings@@UEAAXXZ
 *     ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?Execute@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlow<SystemSettings::DataModel::Details::AdminFlowTraits>(
        HWND a1,
        const WCHAR *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  SHELLEXECUTEINFOW v7; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v7.cbSize = 112;
  memset_0(&v7.fMask, 0, 0x6CuLL);
  v7.fMask = 1792;
  v7.lpVerb = L"runas";
  v7.nShow = 1;
  v7.lpFile = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v7.lpParameters = a2;
  v7.hwnd = a1;
  v4 = SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::Execute(&v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    87LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
    (const char *)(unsigned int)v4);
  return v5;
}
