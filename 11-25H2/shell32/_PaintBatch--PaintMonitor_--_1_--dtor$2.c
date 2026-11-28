/*
 * XREFs of _PaintBatch::PaintMonitor_::_1_::dtor$2 @ 0x180601470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PaintBatch::PaintMonitor_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)(a2 + 80));
}
