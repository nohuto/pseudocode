/*
 * XREFs of ??1?$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect__::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::~com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>(
        Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect **a1,
        volatile int *a2)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect>::unconditional_release_ref(
             a1,
             a2);
  }
  return result;
}
