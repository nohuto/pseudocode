/*
 * XREFs of ??0?$produce@VTouchEdgeGestureManager@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer@VTouchEdgeGestureManager@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce_base@VTouchEdgeGestureManager@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::produce<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable>::produce<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable,void>::produce_base<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable,void>(a1);
  result = v1;
  *v1 = &winrt::impl::produce_base<TouchEdgeGestureManager,winrt::Windows::Foundation::IInspectable,void>::`vftable';
  return result;
}
