/*
 * XREFs of ??1?$CWeakRefSource@VMultitaskingViewGestureHandler@@@WeakReference@@QEAA@XZ
 * Callers:
 *     _MultitaskingViewGestureHandler::MultitaskingViewGestureHandler_::_1_::dtor$11
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall WeakReference::CWeakRefSource<MultitaskingViewGestureHandler>::~CWeakRefSource<MultitaskingViewGestureHandler>(
        __int64 *a1)
{
  if ( *a1 )
  {
    *(_QWORD *)(*a1 + 16) = 0LL;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
