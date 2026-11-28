/*
 * XREFs of _lambda_0e3c563c95f316ec0ae857c035943d52_::operator() @ 0x180203A64
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e3c563c95f316ec0ae857c035943d52___::Run @ 0x1802099E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0e3c563c95f316ec0ae857c035943d52___--Run.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$RegisterCreativeRefreshTaskCall@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x180201854 (--$RegisterCreativeRefreshTaskCall@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z.c)
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ @ 0x180321B3C (-CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ.c)
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180321C40 (-CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA-AUISoftLandingExtension@Shell@2Wi.c)
 *     ?RegisterCreativesRefreshTask@?$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803288EC (-RegisterCreativesRefreshTask@-$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingE.c)
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z @ 0x18032B928 (-to_hstring@winrt@@YA-AUhstring@1@AEBUguid@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 lambda_0e3c563c95f316ec0ae857c035943d52_::operator()()
{
  unsigned int v0; // ebx
  const char *v2; // r9
  unsigned int v3; // [rsp+20h] [rbp-58h] BYREF
  void *v4; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v5[8]; // [rsp+30h] [rbp-48h] BYREF
  void *v6; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v0 = 0;
    v3 = 0;
    Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension(v5);
    winrt::Windows::Foundation::GuidHelper::CreateNewGuid();
    winrt::to_hstring(&v4, v7);
    v6 = v4;
    winrt::impl::consume_WindowsUdk_UI_Shell_ISoftLandingExtension<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>::RegisterCreativesRefreshTask(
      v5,
      &v6);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v5);
  }
  catch ( ... )
  {
    v2 = (const char *)*(unsigned int *)winrt::to_hresult(&v3);
    v3 = (unsigned int)v2;
    if ( (int)v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x24C,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v2);
    v0 = v3;
  }
  SoftLandingTelemetry::RegisterCreativeRefreshTaskCall<long &>((int *)&v3);
  return v0;
}
