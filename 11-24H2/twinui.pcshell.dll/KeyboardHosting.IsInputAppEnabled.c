/*
 * XREFs of ?IsInputAppEnabled@KeyboardHosting@@YA_NXZ
 * Callers:
 *     ?HandleViewCoordinatorDismissRequest@TextUIController@KeyboardHosting@@AEAAXAEBUDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?IsPrimaryViewTryShowAllowed@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NXZ
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 *     _lambda_33552d65256e022fcaea085f9c5fb5f4_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_const_&_
 *     _lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 * Callees:
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 */

bool __fastcall KeyboardHosting::IsInputAppEnabled(KeyboardHosting *this)
{
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( !byte_180949119 )
  {
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
           L"DisableNewKeyboardExperience",
           0x10u,
           0LL,
           &pvData,
           &pcbData) )
    {
      goto LABEL_5;
    }
    if ( pvData == 1 )
    {
LABEL_7:
      LOWORD(pvData) = 256;
LABEL_9:
      unk_180949118 = pvData;
      return *(_BYTE *)std::optional<bool>::value((__int64)&unk_180949118);
    }
    if ( pvData )
    {
LABEL_5:
      pcbData = 4;
      if ( !RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
              L"DisableNewKeyboardExperience",
              0x10u,
              0LL,
              &pvData,
              &pcbData)
        && pvData == 1 )
      {
        goto LABEL_7;
      }
    }
    LOWORD(pvData) = 257;
    goto LABEL_9;
  }
  return *(_BYTE *)std::optional<bool>::value((__int64)&unk_180949118);
}
