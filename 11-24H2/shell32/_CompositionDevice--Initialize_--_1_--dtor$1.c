/*
 * XREFs of _CompositionDevice::Initialize_::_1_::dtor$1 @ 0x1805E997B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompositionDevice::Initialize_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)(a2 + 64));
}
