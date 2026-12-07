/*
 * XREFs of _CUndockedSearchAppExperienceManagerConfig::GetSearchAppAUMID_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall CUndockedSearchAppExperienceManagerConfig::GetSearchAppAUMID_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 92) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 92) &= ~2u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a2 + 112));
  }
}
