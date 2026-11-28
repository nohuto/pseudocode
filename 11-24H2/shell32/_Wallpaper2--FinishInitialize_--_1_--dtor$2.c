/*
 * XREFs of _Wallpaper2::FinishInitialize_::_1_::dtor$2 @ 0x1805F4091
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Wallpaper2::FinishInitialize_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return winrt::weak_ref<Wallpaper2>::~weak_ref<Wallpaper2>((__int64 *)(a2 + 32));
}
