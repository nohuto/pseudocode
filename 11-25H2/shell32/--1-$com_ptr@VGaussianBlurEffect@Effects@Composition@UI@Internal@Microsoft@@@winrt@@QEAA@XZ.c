/*
 * XREFs of ??1?$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@QEAA@XZ @ 0x1800E1F54
 * Callers:
 *     __anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect__::_1_::dtor$0 @ 0x180600675 (__anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Com_ea_180600675.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@AEAAXXZ @ 0x1800E0818 (-unconditional_release_ref@-$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microso.c)
 */

__int64 __fastcall winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::~com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>(
        Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect **a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::unconditional_release_ref(a1);
  return result;
}
