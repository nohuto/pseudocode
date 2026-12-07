/*
 * XREFs of _lambda_0e3c563c95f316ec0ae857c035943d52_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e3c563c95f316ec0ae857c035943d52___::Run
 * Callees:
 *     ??$RegisterCreativeRefreshTaskCall@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ
 *     ?RegisterCreativesRefreshTask@?$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 lambda_0e3c563c95f316ec0ae857c035943d52_::operator()()
{
  unsigned int v0; // ebx
  const char *v2; // r9
  unsigned int v3; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v4; // [rsp+28h] [rbp-50h] BYREF
  LPVOID v5; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v6; // [rsp+38h] [rbp-40h] BYREF
  __int128 v7; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v0 = 0;
    v3 = 0;
    Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension(&v5);
    winrt::Windows::Foundation::GuidHelper::CreateNewGuid(&v7);
    winrt::to_hstring((winrt::hstring *)&v4, (unsigned int *)&v7);
    v6 = v4;
    winrt::impl::consume_WindowsUdk_UI_Shell_ISoftLandingExtension<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>::RegisterCreativesRefreshTask(
      (__int64 *)&v5,
      (__int64 *)&v6);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v5);
  }
  catch ( ... )
  {
    v2 = (const char *)*(unsigned int *)winrt::to_hresult(&v3);
    v3 = (unsigned int)v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        588LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v2);
    }
    v0 = v3;
  }
  SoftLandingTelemetry::RegisterCreativeRefreshTaskCall<long &>((int *)&v3);
  return v0;
}
