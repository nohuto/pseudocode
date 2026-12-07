/*
 * XREFs of ??1CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ
 * Callers:
 *     ??_ECrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::~CrossFadeEffect(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::~EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>((__int64)this);
}
