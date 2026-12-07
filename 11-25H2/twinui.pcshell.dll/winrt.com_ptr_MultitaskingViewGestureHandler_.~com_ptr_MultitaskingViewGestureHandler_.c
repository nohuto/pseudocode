/*
 * XREFs of ??1?$com_ptr@VMultitaskingViewGestureHandler@@@winrt@@QEAA@XZ
 * Callers:
 *     _MultitaskingViewGestureHandler::TeardownThumbnailsAsync$_ResumeCoro$1_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VMultitaskingViewGestureHandler@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<MultitaskingViewGestureHandler>::~com_ptr<MultitaskingViewGestureHandler>(
        volatile signed __int32 **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<MultitaskingViewGestureHandler>::unconditional_release_ref(a1);
  }
  return result;
}
