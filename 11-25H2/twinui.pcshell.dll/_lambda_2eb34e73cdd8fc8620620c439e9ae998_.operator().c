/*
 * XREFs of _lambda_2eb34e73cdd8fc8620620c439e9ae998_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb34e73cdd8fc8620620c439e9ae998__&_::Run
 * Callees:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z
 *     ??$call_factory_cast@P6A?AUToastNotificationHistory@Notifications@UI@Windows@winrt@@AEBUIToastNotificationManagerStatics2@2345@@ZUToastNotificationManager@2345@U62345@V_lambda_c0fabf41be1276bce350d62b8e95619d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c0fabf41be1276bce350d62b8e95619d_@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?exists@filesystem@std@@YA_NAEBVpath@12@@Z
 *     ?RemoveGroup@?$consume_Windows_UI_Notifications_IToastNotificationHistory@UIToastNotificationHistory@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_2eb34e73cdd8fc8620620c439e9ae998_::operator()(__int64 *a1)
{
  __int64 *v1; // r15
  unsigned int v2; // r14d
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  const unsigned __int16 *v5; // rsi
  const WCHAR *v6; // rax
  __int64 v7; // r13
  std::filesystem::path *v8; // rdx
  const struct std::filesystem::path *v9; // rdx
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // eax
  const char *v12; // r9
  unsigned int v13; // [rsp+20h] [rbp-B8h]
  __int64 *v15; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD *v16; // [rsp+30h] [rbp-A8h]
  const WCHAR *v17; // [rsp+38h] [rbp-A0h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-98h]
  __int64 *v19; // [rsp+48h] [rbp-90h]
  __int64 v20[4]; // [rsp+50h] [rbp-88h] BYREF
  void *v21[4]; // [rsp+70h] [rbp-68h] BYREF
  void *v22[4]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v1 = a1;
  v19 = a1;
  v2 = 0;
  v13 = 0;
  v3 = (_QWORD *)a1[1];
  v4 = (_QWORD *)*v3;
  v18 = v3;
  while ( 1 )
  {
    v16 = v4;
    if ( v4 == v3 )
    {
      break;
    }
    v5 = (const unsigned __int16 *)(v4 + 2);
    v6 = (const WCHAR *)(v4 + 2);
    if ( v4[5] > 7uLL )
    {
      v6 = *(const WCHAR **)v5;
    }
    try
    {
      v17 = v6 + 12;
      v7 = *v1;
      std::filesystem::path::path(v21, (_QWORD *)(*v1 + 64));
      v8 = (std::filesystem::path *)std::filesystem::path::path(v22, (__int64 *)&v17);
      std::filesystem::path::operator/=((std::filesystem *)v21, v8);
      std::wstring::_Tidy_deallocate(v22);
      if ( !std::filesystem::exists((std::filesystem *)v21, v9) )
      {
        v10 = (const WCHAR *)(v4 + 2);
        if ( v4[5] > 7uLL )
        {
          v10 = *(const WCHAR **)v5;
        }
        v11 = RegDeleteValueW(*(HKEY *)(v7 + 8), v10);
        if ( v11 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            413LL,
            (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
            (const char *)v11);
        }
        winrt::impl::call_factory_cast<winrt::Windows::UI::Notifications::ToastNotificationHistory (*)(winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2 const &),winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2,_lambda_c0fabf41be1276bce350d62b8e95619d_>(&v15);
        v2 |= 1u;
        v13 = v2;
        winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"Windows.SystemToast.StartupApp");
        if ( v4[5] > 7uLL )
        {
          v5 = *(const unsigned __int16 **)v5;
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)v20, v5);
        winrt::impl::consume_Windows_UI_Notifications_IToastNotificationHistory<winrt::Windows::UI::Notifications::IToastNotificationHistory>::RemoveGroup(
          &v15,
          v20,
          (__int64 *)v22);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
      }
      std::wstring::_Tidy_deallocate(v21);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1A3,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        v12);
      v4 = v16;
      v3 = v18;
      v2 = v13;
      v1 = v19;
    }
    v4 = (_QWORD *)*v4;
  }
}
