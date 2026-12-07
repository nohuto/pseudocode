/*
 * XREFs of ?IsC2DDisabledByUserSetting@AIXPolicyHelper@@YA_NXZ
 * Callers:
 *     ?UpdateRightEdgyOptions@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _lambda_c0ce33e06c92a42a96b12c6bd24e1411_::operator()_winrt::Windows::UI::Input::GestureRecognizer_
 * Callees:
 *     ??$try_get_value@I@reg@wil@@YA?AV?$optional@I@std@@PEAUHKEY__@@PEBG1@Z
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 */

bool __fastcall AIXPolicyHelper::IsC2DDisabledByUserSetting(AIXPolicyHelper *this, __int64 a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+34h] [rbp+Ch]

  wil::reg::try_get_value<unsigned int>(
    (__int64)&v3,
    a2,
    (__int64)L"Software\\Microsoft\\Windows\\Shell\\ClickToDo",
    (__int64)L"DisableClickToDo");
  return v4 && *(_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value((__int64)&v3) == 1;
}
