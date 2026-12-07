/*
 * XREFs of ??1?$_Uninitialized_backout@PEAUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@QEAA@XZ
 * Callers:
 *     _winrt::com_array_winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion_::com_array_winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion__std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion______void__::_1_::dtor$1
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@YAXPEAUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU123456@AEAV?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@0@@Z
 */

volatile signed __int32 **__fastcall std::_Uninitialized_backout<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *>::~_Uninitialized_backout<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *>(
        __int64 a1)
{
  return std::_Destroy_range<std::allocator<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>>(
           *(volatile signed __int32 ***)a1,
           *(winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion **)(a1 + 8));
}
