/*
 * XREFs of ??1?$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@QEAA@XZ @ 0x1800DE940
 * Callers:
 *     __anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect__::_1_::dtor$0 @ 0x18060045C (__anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Composition--Eff.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@winrt@@AEAAXXZ @ 0x1800DE9D8 (-unconditional_release_ref@-$com_ptr@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@.c)
 */

__int64 __fastcall winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::~com_ptr<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::unconditional_release_ref();
  return result;
}
