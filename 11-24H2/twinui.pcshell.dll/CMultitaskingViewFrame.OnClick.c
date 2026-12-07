/*
 * XREFs of ?OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___
 */

void __fastcall CMultitaskingViewFrame::OnClick(__int64 a1, struct IUnknown *a2, struct IMultitaskingViewElement *a3)
{
  volatile signed __int32 *v4; // rdx

  ElementHelpers::IsSameElement(a2, *(struct IUnknown **)(a1 + 2512), a3);
  AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___(a1 + 2448, v4);
}
