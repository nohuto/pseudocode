/*
 * XREFs of _GamingOverlayExperienceManager::LaunchForResultsAsyncInternal_::_55_::_parameters_::__parameters_
 * Callers:
 *     _GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_InitCoro$2_::_1_::dtor$1
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall GamingOverlayExperienceManager::LaunchForResultsAsyncInternal_::_55_::_parameters_::__parameters_(
        __int64 a1)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 16));
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 8));
}
