/*
 * XREFs of MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_InitCoro$2
 * Callers:
 *     ?InitiateSwipeDownAsync@MultitaskingViewGestureHandler@@AEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@@Z
 * Callees:
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall MultitaskingViewGestureHandler::InitiateSwipeDownAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rax

  *(_QWORD *)(a2 + 161) = a6;
  v6 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a2 + 169) = v6;
  *(_QWORD *)(a2 + 177) = a5;
  *(_QWORD *)a2 = MultitaskingViewGestureHandler::InitiateSwipeDownAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 160) = 0;
  MultitaskingViewGestureHandler::InitiateSwipeDownAsync__ResumeCoro_1((char *)a2);
}
