/*
 * XREFs of ?SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?LockScreenWidgetsReloadList@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::SetValue(
        SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled *this,
        unsigned __int8 a2)
{
  unsigned __int32 v3; // eax
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF
  winrt::impl *v8; // [rsp+50h] [rbp+18h] BYREF

  pvData = a2;
  v3 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"LockScreenWidgetsSystemCurationEnabled",
         4u,
         &pvData,
         4u);
  if ( v3 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             3545LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
             (const char *)v3);
  }
  *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) = a2;
  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  winrt::hstring::hstring((winrt::hstring *)&v8, &LocaleName);
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsReloadList(Instance, &v8);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v8);
  return 0LL;
}
