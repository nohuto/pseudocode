/*
 * XREFs of ?GetLockImagePath@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 * Callers:
 *     ?Execute@BootConnectingState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?GetBackgroundImagePath@BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@MEBA?AUhstring@6@XZ
 *     ?ShowPhysicalDeviceAccessTransitionScreen@BootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callees:
 *     ??$call_factory_cast@P6A?AUUri@Foundation@Windows@winrt@@AEBUILockScreenStatics@UserProfile@System@34@@ZULockScreen@6734@U56734@V_lambda_d849226b199bab12e5c80ba03c694f17_@@@impl@winrt@@YA?A_P$$QEAV_lambda_d849226b199bab12e5c80ba03c694f17_@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Internal::Shell::implementation::Utils::GetLockImagePath(_QWORD *a1)
{
  signed int v2; // eax
  unsigned int v4; // [rsp+28h] [rbp-18h] BYREF
  __int128 v5; // [rsp+30h] [rbp-10h]
  __int64 v6; // [rsp+58h] [rbp+18h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF

  winrt::impl::call_factory_cast<winrt::Windows::Foundation::Uri (*)(winrt::Windows::System::UserProfile::ILockScreenStatics const &),winrt::Windows::System::UserProfile::LockScreen,winrt::Windows::System::UserProfile::ILockScreenStatics,_lambda_d849226b199bab12e5c80ba03c694f17_>(&v7);
  v6 = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v7, &v6) )
  {
    *a1 = 0LL;
    *a1 = 0LL;
  }
  else
  {
    v8 = 0LL;
    v4 = 0;
    v5 = 0LL;
    v2 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *), __int64 *))(*v7)[6])(v7, &v8);
    winrt::check_hresult((signed int *)&v6, v2, &v4);
    *a1 = v8;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  return a1;
}
