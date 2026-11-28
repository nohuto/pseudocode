/*
 * XREFs of ??1SharedPaintingState@@QEAA@XZ @ 0x180226CF8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@USharedPaintingState@@@std@@EEAAXXZ @ 0x1802195A0 (-_Destroy@-$_Ref_count_obj2@USharedPaintingState@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 */

void __fastcall SharedPaintingState::~SharedPaintingState(SharedPaintingState *this)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 56));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 48));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 24));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((SharedPaintingState *)((char *)this + 16));
  if ( *((_QWORD *)this + 1) )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)this + 1);
}
