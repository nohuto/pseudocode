/*
 * XREFs of ?LaunchForResultsAsyncInternal@GamingOverlayExperienceManager@@AEAA?AU?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@Uhstring@5@U?$IMap@Uhstring@winrt@@U12@@Collections@345@@Z
 * Callers:
 *     ?LaunchForResultsAsync@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAU?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@PEAPEAU?$IAsyncOperation@PEAVValueSet@Collections@Foundation@Windows@@@56@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_InitCoro$2
 */

// Hidden C++ exception states: #wind=2
winrt::impl::implements_delegate_base **__fastcall GamingOverlayExperienceManager::LaunchForResultsAsyncInternal(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 *a3,
        __int64 *a4)
{
  void *v8; // rax
  __int64 v10[263]; // [rsp+30h] [rbp-868h] BYREF

  v10[261] = (__int64)a3;
  v10[262] = (__int64)a4;
  v8 = operator new(2080LL);
  LODWORD(v10[0]) = 0;
  GamingOverlayExperienceManager::LaunchForResultsAsyncInternal__InitCoro_2(
    v10,
    (__int64)v8 + 112,
    a2,
    a3,
    a4,
    a1,
    v10[0]);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a4);
  return a2;
}
