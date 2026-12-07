/*
 * XREFs of _winrt::impl::wait_get_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Storage::Streams::IBuffer_unsigned_int____::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

void __fastcall winrt::impl::wait_get_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Storage::Streams::IBuffer_unsigned_int____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(*(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(a2 + 80));
  }
}
