/*
 * XREFs of ?LaunchForResultsAsync@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAU?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@PEAPEAU?$IAsyncOperation@PEAVValueSet@Collections@Foundation@Windows@@@56@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?LaunchForResultsAsyncInternal@GamingOverlayExperienceManager@@AEAA?AU?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@Uhstring@5@U?$IMap@Uhstring@winrt@@U12@@Collections@345@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GamingOverlayExperienceManager::LaunchForResultsAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        struct IUnknown *a3,
        winrt::impl::implements_delegate_base **a4)
{
  void *v7; // r8
  __int64 *v8; // rax
  winrt::impl::implements_delegate_base *v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v12; // [rsp+20h] [rbp-58h] BYREF
  winrt::impl::implements_delegate_base *v13; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+30h] [rbp-48h] BYREF
  winrt::impl::implements_delegate_base **v15; // [rsp+38h] [rbp-40h]
  winrt::impl::implements_delegate_base *v16; // [rsp+48h] [rbp-30h] BYREF
  volatile signed __int32 *v17; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v16 = a2;
  *a4 = 0LL;
  v17 = 0LL;
  winrt::hstring::operator=(&v17, (__int64 *)&v16);
  v13 = 0LL;
  winrt::copy_from_abi((winrt *)&v13, a3, v7);
  v15 = &v12;
  v12 = v13;
  winrt::Windows::Foundation::IUnknown::add_ref(&v12);
  try
  {
    v8 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)v14, (const struct winrt::hstring *)&v17);
    GamingOverlayExperienceManager::LaunchForResultsAsyncInternal(a1 - 160, &v16, v8, (__int64 *)&v12);
    v9 = v16;
    v16 = 0LL;
    *a4 = v9;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v12) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xEB0,
                     (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
                     v10);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
    return (unsigned int)v12;
  }
  return result;
}
