/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$13 @ 0x1805F4866
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x1804FBE34 (--1-$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ.c)
 */

void __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 192) = *(_QWORD *)(a2 + 40) + 200LL;
  winrt::param::async_iterable<winrt::hstring>::~async_iterable<winrt::hstring>(*(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 192));
}
