/*
 * XREFs of ??1SharedPaintingState@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@USharedPaintingState@@@std@@EEAAXXZ
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 */

void __fastcall SharedPaintingState::~SharedPaintingState(SharedPaintingState *this)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 56));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 48));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 24));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 16));
  if ( *((_QWORD *)this + 1) )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)this + 1);
  }
}
