/*
 * XREFs of ?MinimizeToBoxMode@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?StartFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXW4FullActivationTestSource@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UndockedSearchAppExperienceManager::MinimizeToBoxMode(UndockedSearchAppExperienceManager *this)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v5; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    UndockedSearchAppExperienceManager::StartFullActivationTest((__int64)this, 3, 0, 0);
    winrt::hstring::hstring((winrt::hstring *)&v5, L"StartLightDismiss");
    UndockedSearchAppExperienceManager::ActivateAppAsync(
      (__int64)this,
      0,
      1,
      (volatile signed __int32 *)&v5,
      1,
      (unsigned __int16 *)&pvData);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5DB,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                           v2);
  }
  return result;
}
