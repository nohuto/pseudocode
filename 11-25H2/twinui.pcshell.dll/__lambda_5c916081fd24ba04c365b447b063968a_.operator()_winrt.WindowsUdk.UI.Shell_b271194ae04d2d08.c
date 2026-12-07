/*
 * XREFs of __lambda_5c916081fd24ba04c365b447b063968a_::operator()_winrt::WindowsUdk::UI::Shell::Conversation__::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

void __fastcall _lambda_5c916081fd24ba04c365b447b063968a_::operator()_winrt::WindowsUdk::UI::Shell::Conversation__::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 240) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 240) &= ~1u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a2 + 48));
  }
}
