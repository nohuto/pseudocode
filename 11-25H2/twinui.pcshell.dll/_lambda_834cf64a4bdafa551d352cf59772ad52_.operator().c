/*
 * XREFs of _lambda_834cf64a4bdafa551d352cf59772ad52_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_834cf64a4bdafa551d352cf59772ad52__&_::Run
 * Callees:
 *     ??$call_factory_cast@P6A?AUToastNotificationHistory@Notifications@UI@Windows@winrt@@AEBUIToastNotificationManagerStatics2@2345@@ZUToastNotificationManager@2345@U62345@V_lambda_c0fabf41be1276bce350d62b8e95619d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c0fabf41be1276bce350d62b8e95619d_@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?RemoveGroup@?$consume_Windows_UI_Notifications_IToastNotificationHistory@UIToastNotificationHistory@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_834cf64a4bdafa551d352cf59772ad52_::operator()(__int64 a1)
{
  __int64 v1; // r15
  int v2; // r14d
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  const unsigned __int16 *v5; // rsi
  const WCHAR *v6; // rdx
  const WCHAR *v7; // rdx
  unsigned __int32 v8; // eax
  const char *v9; // r9
  _QWORD *v10; // [rsp+30h] [rbp-78h]
  __int64 v12[4]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v13[10]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int v17; // [rsp+B8h] [rbp+10h]
  __int64 *v19; // [rsp+C0h] [rbp+18h] BYREF
  _QWORD *v20; // [rsp+C8h] [rbp+20h]

  v1 = a1;
  v2 = 0;
  v3 = *(_QWORD **)(a1 + 8);
  v4 = (_QWORD *)*v3;
  v10 = v3;
  while ( 1 )
  {
    v20 = v4;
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
    if ( RegQueryValueExW(*(HKEY *)(*(_QWORD *)v1 + 64LL), v6 + 12, 0LL, 0LL, 0LL, 0LL) == 2 )
    {
      v7 = (const WCHAR *)(v4 + 2);
      if ( v4[5] > 7uLL )
      {
        v7 = *(const WCHAR **)v5;
      }
      v8 = RegDeleteValueW(*(HKEY *)(*(_QWORD *)v1 + 8LL), v7);
      if ( v8 )
      {
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          262LL,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
          (const char *)v8);
      }
      try
      {
        winrt::impl::call_factory_cast<winrt::Windows::UI::Notifications::ToastNotificationHistory (*)(winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2 const &),winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2,_lambda_c0fabf41be1276bce350d62b8e95619d_>(&v19);
        v2 |= 1u;
        v17 = v2;
        winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"Windows.SystemToast.StartupApp");
        if ( v4[5] > 7uLL )
        {
          v5 = *(const unsigned __int16 **)v5;
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)v13, v5);
        winrt::impl::consume_Windows_UI_Notifications_IToastNotificationHistory<winrt::Windows::UI::Notifications::IToastNotificationHistory>::RemoveGroup(
          &v19,
          v13,
          v12);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x10C,
          (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
          v9);
        v1 = a1;
        v4 = v20;
        v3 = v10;
        v2 = v17;
      }
    }
    v4 = (_QWORD *)*v4;
  }
}
