/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_75f2985bf69ff4a05611e28552fa3ff7___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyXamlWindow@TouchEdgeGripperWindow@@AEAAXXZ
 *     ?GripperDismissAnimationEnded@TouchEdgeGestureTelemetry@@SAXXZ
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_75f2985bf69ff4a05611e28552fa3ff7___::Invoke(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  TouchEdgeGestureTelemetry::GripperDismissAnimationEnded(a1);
  try
  {
    TouchEdgeGripperWindow::DestroyXamlWindow(*(TouchEdgeGripperWindow **)(a1 + 16), v2, v3, v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
