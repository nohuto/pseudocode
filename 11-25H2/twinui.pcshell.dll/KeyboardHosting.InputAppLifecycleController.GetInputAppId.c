/*
 * XREFs of ?GetInputAppId@InputAppLifecycleController@KeyboardHosting@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$InputAppIdInitialized@PEBGAEAY07$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAY07$$CBG@Z
 *     ??$InputAppIdInitialized@PEBGAEAY08$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAY08$$CBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall KeyboardHosting::InputAppLifecycleController::GetInputAppId(_OWORD *a1)
{
  __int64 v2; // rdx
  const WCHAR *v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rdx
  const WCHAR *v6; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v9; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+50h] [rbp-B0h]
  const WCHAR *v11; // [rsp+58h] [rbp-A8h] BYREF
  void *v12[6]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD Src[264]; // [rsp+90h] [rbp-70h] BYREF

  v12[4] = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  *a1 = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  v10 = 1;
  memset_0(Src, 0, 0x208uLL);
  pcbData = 520;
  if ( RegGetValueW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Input", L"InputAppId", 2u, 0LL, Src, &pcbData)
    || pcbData <= 2 )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"com.microsoft.windows.app.textinput");
    winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
      (const struct winrt::param::hstring *)&v9,
      (__int64 *)v12);
    if ( v9 )
    {
      v4 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
             (__int64 *)&v9,
             &v11);
      winrt::hstring::operator std::basic_string_view<unsigned short>(v4, v12);
      std::wstring::assign((void **)a1, v12[0], (unsigned __int64)v12[1]);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v11);
      v6 = (const WCHAR *)a1;
      if ( *((_QWORD *)a1 + 3) > 7uLL )
      {
        v6 = *(const WCHAR **)a1;
      }
      v11 = v6;
      TouchKeyboardExperienceTelemetryLogger::InputAppIdInitialized<unsigned short const *,unsigned short const (&)[8]>(
        &v11,
        v5);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  }
  else
  {
    std::wstring::assign((void **)a1, Src);
    v3 = (const WCHAR *)a1;
    if ( *((_QWORD *)a1 + 3) > 7uLL )
    {
      v3 = *(const WCHAR **)a1;
    }
    v9 = v3;
    TouchKeyboardExperienceTelemetryLogger::InputAppIdInitialized<unsigned short const *,unsigned short const (&)[9]>(
      &v9,
      v2);
  }
  return a1;
}
