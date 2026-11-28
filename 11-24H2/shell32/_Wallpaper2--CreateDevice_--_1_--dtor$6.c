/*
 * XREFs of _Wallpaper2::CreateDevice_::_1_::dtor$6 @ 0x1805E979B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Wallpaper2::CreateDevice_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)(a2 + 32));
}
