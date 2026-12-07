/*
 * XREFs of _Windows::Internal::UI::WindowsTip::TryGetXmlContentFromPropertySet_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 */

void __fastcall Windows::Internal::UI::WindowsTip::TryGetXmlContentFromPropertySet_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~2u;
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a2 + 216));
  }
}
