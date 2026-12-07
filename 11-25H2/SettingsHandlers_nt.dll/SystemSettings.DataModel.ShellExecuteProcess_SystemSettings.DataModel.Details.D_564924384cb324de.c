/*
 * XREFs of ?GracefullyTerminateProcess@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAJK@Z
 * Callers:
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ
 */

__int64 __fastcall SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::GracefullyTerminateProcess(
        int a1)
{
  DWORD LastError; // eax
  const char *v3; // [rsp+28h] [rbp-20h]
  LPARAM lParam[2]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HWND hWnd; // [rsp+58h] [rbp+10h] BYREF

  hWnd = 0LL;
  LODWORD(lParam[1]) = a1;
  lParam[0] = (LPARAM)&hWnd;
  SetLastError(0);
  if ( !EnumWindows(
          SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::StaticCallbackHelper<_lambda_f7de781bee7f4cacf0dda90014912c9b_>::Callback,
          (LPARAM)lParam) )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      return wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               133LL,
               (__int64)"onecoreuap\\internal\\shell\\inc\\SettingExternalFlowUtilities.h",
               (const char *)LastError,
               (unsigned __int64)"EnumWindows",
               v3);
    }
  }
  if ( hWnd )
  {
    SendMessageW(hWnd, 0x10u, 0LL, 0LL);
  }
  return 0LL;
}
