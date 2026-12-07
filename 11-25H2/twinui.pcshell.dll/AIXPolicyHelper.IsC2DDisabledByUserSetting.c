/*
 * XREFs of ?IsC2DDisabledByUserSetting@AIXPolicyHelper@@YA_NXZ
 * Callers:
 *     ?UpdateRightEdgyOptions@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _lambda_c0ce33e06c92a42a96b12c6bd24e1411_::operator()_winrt::Windows::UI::Input::GestureRecognizer_
 * Callees:
 *     ??$get_value_nothrow@K$0A@@reg@wil@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ??$try_get_value@I@reg@wil@@YA?AV?$optional@I@std@@PEAUHKEY__@@PEBG1@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62695515@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 */

char __fastcall AIXPolicyHelper::IsC2DDisabledByUserSetting(AIXPolicyHelper *this)
{
  __int64 v1; // rdx
  LSTATUS value; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+34h] [rbp+Ch]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62695515>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62695515>::GetImpl'::`2'::impl) )
  {
    v6 = 0;
    value = wil::reg::get_value_nothrow<unsigned long,0>(
              -2147483647LL,
              (__int64)L"Software\\Microsoft\\Windows\\Shell\\ClickToDo",
              (__int64)L"DisableClickToDo",
              (__int64)&v6);
    if ( (unsigned int)(value + 2147024894) > 1 )
    {
      if ( value < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1385LL,
          (__int64)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
          (const char *)(unsigned int)value);
        return 1;
      }
      return v6 == 1;
    }
  }
  else
  {
    wil::reg::try_get_value<unsigned int>(
      (__int64)&v6,
      v1,
      (__int64)L"Software\\Microsoft\\Windows\\Shell\\ClickToDo",
      (__int64)L"DisableClickToDo");
    if ( v7 )
    {
      return *(_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value((__int64)&v6) == 1;
    }
  }
  return 0;
}
