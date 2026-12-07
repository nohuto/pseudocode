/*
 * XREFs of ??1?$com_ptr@UID2D1RadialGradientBrush@@@winrt@@QEAA@XZ
 * Callers:
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$24
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$26
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$27
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$30
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$4
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$6
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$7
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$8
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID2D1RadialGradientBrush@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<ID2D1RadialGradientBrush>::~com_ptr<ID2D1RadialGradientBrush>(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(a1);
  }
  return result;
}
