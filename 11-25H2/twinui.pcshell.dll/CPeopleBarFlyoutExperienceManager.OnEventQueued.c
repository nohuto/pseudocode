/*
 * XREFs of ?OnEventQueued@CPeopleBarFlyoutExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?HideFlyout@CPeopleBarFlyoutExperienceManager@@UEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendFocusToTray@CPeopleBarFlyoutExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPeopleBarFlyoutExperienceManager::OnEventQueued(
        CPeopleBarFlyoutExperienceManager *this,
        __int64 (__fastcall ****a2)(__int64 a1, int *a2, __int64 a3),
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER *v8; // rax
  __int64 v9; // r8
  HSTRING v10; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rdx
  HWND v12; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER *v15; // rax
  CPeopleBarFlyoutExperienceManager *v16; // rcx
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ebx
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v21; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v22; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  v21 = a3;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807D7F60);
  if ( Microsoft::WRL::Wrappers::operator==(&v21, (__int64)v7) )
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v21,
      a4);
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807D7F70);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v21,
                (HSTRING)v8[1].Reserved.Reserved1,
                v9,
                &string) >= 0 )
    {
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v10) )
      {
        v12 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v11);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        SetWindowTextW(v12, StringRawBuffer);
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    return 0LL;
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&off_1807D7F68);
  if ( !Microsoft::WRL::Wrappers::operator==(&v21, (__int64)v15) )
  {
    return 0LL;
  }
  v17 = CPeopleBarFlyoutExperienceManager::SendFocusToTray(v16);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      747LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
  }
  v18 = CPeopleBarFlyoutExperienceManager::HideFlyout((CPeopleBarFlyoutExperienceManager *)((char *)this - 64));
  v19 = v18;
  if ( v18 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    749LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
    (const char *)(unsigned int)v18);
  return v19;
}
