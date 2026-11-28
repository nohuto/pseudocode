/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$17 @ 0x18060BB9E
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 224) = *(_QWORD *)(a2 + 40) + 328LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(*(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 224));
}
