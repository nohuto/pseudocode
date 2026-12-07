/*
 * XREFs of ?InitiateSwipeDownAsync@MultitaskingViewGestureHandler@@AEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@@Z
 * Callers:
 *     ?InputGestureOperationStarted@MultitaskingViewGestureHandler@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall MultitaskingViewGestureHandler::InitiateSwipeDownAsync(
        __int64 a1,
        _BYTE *a2,
        __int64 *a3,
        __int64 a4)
{
  void *v8; // rax
  int v10; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+120h] [rbp+18h]

  v11 = a3;
  v8 = operator new(192LL);
  v10 = 0;
  MultitaskingViewGestureHandler::InitiateSwipeDownAsync__InitCoro_2(&v10, (__int64)v8, a2, a3, a4, a1);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
  return a2;
}
