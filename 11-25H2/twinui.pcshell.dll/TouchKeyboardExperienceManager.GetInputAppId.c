/*
 * XREFs of ?GetInputAppId@TouchKeyboardExperienceManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     _lambda_7d973a0944c6a2a3a58eb8b693345d7d_::operator()
 * Callees:
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$InputAppIdInitialized@PEBGAEAY07$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAY07$$CBG@Z
 *     ??$InputAppIdInitialized@PEBGAEAY08$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAY08$$CBG@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall TouchKeyboardExperienceManager::GetInputAppId(_OWORD *a1)
{
  __int64 *v2; // rcx
  __int64 v4; // rdx
  const WCHAR *v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rdx
  const WCHAR *v8; // rax
  const WCHAR *v9; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v11; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v12; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v13; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v14[4]; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v15; // [rsp+80h] [rbp-80h]
  void *v16[5]; // [rsp+88h] [rbp-78h] BYREF
  _WORD Src[264]; // [rsp+B0h] [rbp-50h] BYREF

  v16[2] = a1;
  *a1 = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  memset_0(Src, 0, 0x208uLL);
  pcbData = 520;
  if ( RegGetValueW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Input", L"InputAppId", 2u, 0LL, Src, &pcbData)
    || pcbData <= 2 )
  {
    if ( aComMicrosoftWi_9[35] )
    {
      abort();
    }
    v14[0] = 1;
    v14[1] = 35;
    v15 = L"com.microsoft.windows.app.textinput";
    v13 = v14;
    v12 = (__int64 *)&v13;
    v16[3] = &qword_18095E1C8;
    _InterlockedIncrement64(&qword_18095E1C8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
    {
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
        &v9,
        (__int64 *)&v13);
      _InterlockedDecrement64(&qword_18095E1C8);
    }
    else
    {
      _InterlockedDecrement64(&qword_18095E1C8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
        v2,
        &v9,
        &v12);
    }
    if ( v9 )
    {
      v6 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
             (__int64 *)&v9,
             &v11);
      winrt::hstring::operator std::basic_string_view<unsigned short>(v6, v16);
      std::wstring::assign((void **)a1, v16[0], (unsigned __int64)v16[1]);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v11);
      v8 = (const WCHAR *)a1;
      if ( *((_QWORD *)a1 + 3) > 7uLL )
      {
        v8 = *(const WCHAR **)a1;
      }
      v11 = v8;
      TouchKeyboardExperienceTelemetryLogger::InputAppIdInitialized<unsigned short const *,unsigned short const (&)[8]>(
        &v11,
        v7);
    }
    if ( v9 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v9);
    }
  }
  else
  {
    std::wstring::assign((void **)a1, Src);
    v5 = (const WCHAR *)a1;
    if ( *((_QWORD *)a1 + 3) > 7uLL )
    {
      v5 = *(const WCHAR **)a1;
    }
    v9 = v5;
    TouchKeyboardExperienceTelemetryLogger::InputAppIdInitialized<unsigned short const *,unsigned short const (&)[9]>(
      &v9,
      v4);
  }
  return a1;
}
