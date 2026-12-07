/*
 * XREFs of ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 * Callees:
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z
 *     ??$TaskbarContext@PEBGAEA_N_N@DashboardManagerTelemetry@@SAX$$QEAPEBGAEA_N$$QEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RemoveGroup@?$consume_Windows_UI_Notifications_IToastNotificationHistory@UIToastNotificationHistory@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?value@?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=12
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::GetInvokeTypeFromContextAndAnimationProperties(
        __int64 a1,
        volatile signed __int32 **a2,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a3,
        const WCHAR **a4,
        _WORD *a5)
{
  char IsDashboardExtensionVersionPresent; // r12
  _WORD *v9; // rax
  unsigned __int16 *v10; // rdx
  __int64 v11; // rax
  wchar_t *v12; // rdx
  const char *v13; // r9
  int v14; // edx
  int v15; // edx
  int v16; // edx
  const WCHAR *v17; // rax
  __int64 *StringValue; // rbx
  __int64 *v19; // rax
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v20; // rcx
  char v21; // [rsp+20h] [rbp-338h] BYREF
  char v22[3]; // [rsp+21h] [rbp-337h] BYREF
  const WCHAR *v23; // [rsp+24h] [rbp-334h]
  __int64 *v24; // [rsp+30h] [rbp-328h] BYREF
  const WCHAR *v25; // [rsp+38h] [rbp-320h] BYREF
  const WCHAR *v26; // [rsp+40h] [rbp-318h]
  volatile signed __int32 *v27; // [rsp+48h] [rbp-310h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-308h] BYREF
  volatile signed __int32 **v29; // [rsp+60h] [rbp-2F8h]
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v30; // [rsp+68h] [rbp-2F0h]
  __int64 v31[4]; // [rsp+70h] [rbp-2E8h] BYREF
  __int64 v32[4]; // [rsp+90h] [rbp-2C8h] BYREF
  _BYTE v33[256]; // [rsp+B0h] [rbp-2A8h] BYREF
  _BYTE v34[256]; // [rsp+1B0h] [rbp-1A8h] BYREF
  __int128 v35; // [rsp+2B0h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+2C0h] [rbp-98h]
  __int64 v37; // [rsp+2C8h] [rbp-90h]
  wchar_t String[8]; // [rsp+2D0h] [rbp-88h] BYREF
  __int64 v39; // [rsp+2E0h] [rbp-78h]
  __int64 v40; // [rsp+2E8h] [rbp-70h]
  _OWORD v41[2]; // [rsp+2F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v29 = a2;
  v30 = a3;
  Src[0] = a4;
  std::wstring::wstring((char **)&v35, L"3.0");
  IsDashboardExtensionVersionPresent = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionVersionPresent((void **)&v35);
  v22[0] = IsDashboardExtensionVersionPresent;
  std::wstring::_Tidy_deallocate((void **)&v35);
  v21 = 1;
  v25 = winrt::hstring::c_str((winrt::hstring *)a2);
  DashboardManagerTelemetry::TaskbarContext<unsigned short const *,bool &,bool>(&v25, v22, &v21);
  LODWORD(v23) = 2;
  BYTE4(v23) = 1;
  *a4 = v23;
  v9 = a5;
  if ( *((_QWORD *)a5 + 3) > 7uLL )
  {
    v9 = *(_WORD **)a5;
  }
  *((_QWORD *)a5 + 2) = 0LL;
  *v9 = 0;
  if ( *(_QWORD *)a3 )
  {
    LODWORD(v23) = 3;
LABEL_5:
    BYTE4(v23) = 1;
    *a4 = v23;
LABEL_24:
    winrt::handle_type<winrt::impl::hstring_traits>::close(a2);
    v20 = a3;
    goto LABEL_25;
  }
  if ( winrt::operator==((__int64 *)a2, (char *)L"Taskbar") )
  {
    LODWORD(v23) = 0;
    goto LABEL_5;
  }
  v10 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)a2);
  std::wstring::wstring((char **)&v35, v10);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    (__int64)v34,
    &v35);
  std::wstring::_Tidy_deallocate((void **)&v35);
  v41[0] = 0LL;
  v41[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v41[0]) = 0;
  winrt::Windows::Data::Json::JsonObject::JsonObject((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v24);
  while ( 1 )
  {
    v11 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            (__int64)v34,
            (__int64)v41,
            59);
    if ( !(unsigned __int8)std::ios_base::operator bool(v11 + *(int *)(*(_QWORD *)v11 + 4LL)) )
    {
      v19 = winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonObject>::Stringify(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v24,
              &v27);
      winrt::hstring::operator std::basic_string_view<unsigned short>(v19, Src);
      std::wstring::assign((void **)a5, Src[0], (unsigned __int64)Src[1]);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
      std::wstring::_Tidy_deallocate((void **)v41);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v34);
      goto LABEL_24;
    }
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      (__int64)v33,
      v41);
    v35 = 0LL;
    v36 = 0LL;
    v37 = 7LL;
    LOWORD(v35) = 0;
    *(_OWORD *)String = 0LL;
    v39 = 0LL;
    v40 = 7LL;
    String[0] = 0;
    std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      (__int64)v33,
      (__int64)&v35,
      61);
    std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      (__int64)v33,
      (__int64)String,
      61);
    if ( std::wstring::_Equal((char *)&v35, (char *)L"DashboardInvokeType") )
    {
      try
      {
        LODWORD(v23) = std::stoi(String, v12);
        BYTE4(v23) = 1;
        *a4 = v23;
      }
      catch ( ... )
      {
        BYTE4(v26) = 0;
        *(_QWORD *)Src[0] = v26;
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xA82,
          (unsigned int)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
          v13);
        std::wstring::_Tidy_deallocate((void **)String);
        std::wstring::_Tidy_deallocate((void **)&v35);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v33);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
        std::wstring::_Tidy_deallocate((void **)v41);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v34);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v29);
        v20 = v30;
LABEL_25:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v20);
      }
      v14 = *(_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value((__int64)a4);
      if ( !v14 || (v15 = v14 - 5) == 0 )
      {
        if ( IsDashboardExtensionVersionPresent )
        {
          goto LABEL_22;
        }
        LODWORD(v25) = 0;
        BYTE4(v25) = 1;
        v17 = v25;
        goto LABEL_20;
      }
      v16 = v15 - 1;
      if ( (!v16 || (unsigned int)(v16 - 1) <= 1) && !IsDashboardExtensionVersionPresent )
      {
        BYTE4(v26) = 0;
        v17 = v26;
LABEL_20:
        *a4 = v17;
      }
    }
    else
    {
      winrt::param::hstring::hstring((__int64)v31, String);
      StringValue = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                                 (const struct winrt::param::hstring *)&v27,
                                 v31);
      winrt::param::hstring::hstring((__int64)v32, &v35);
      winrt::impl::consume_Windows_UI_Notifications_IToastNotificationHistory<winrt::Windows::UI::Notifications::IToastNotificationHistory>::RemoveGroup(
        &v24,
        v32,
        StringValue);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
    }
LABEL_22:
    std::wstring::_Tidy_deallocate((void **)String);
    std::wstring::_Tidy_deallocate((void **)&v35);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v33);
  }
}
