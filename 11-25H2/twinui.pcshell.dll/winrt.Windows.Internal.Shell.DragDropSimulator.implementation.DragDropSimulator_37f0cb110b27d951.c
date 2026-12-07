/*
 * XREFs of ?SimulateDrop@DragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@67@AEBUIInspectable@967@W4DragDropSimulatorDropPoint@34567@_N@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::InsertAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::IsSupportedAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_InitCoro$2
 */

winrt::impl::implements_delegate_base **winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3,
        int a4,
        ...)
{
  void *v7; // rax
  int v9; // [rsp+6A8h] [rbp+10h] BYREF
  int v10; // [rsp+6B8h] [rbp+20h] BYREF
  va_list va; // [rsp+6C0h] [rbp+28h] BYREF

  va_start(va, a4);
  v10 = a4;
  v7 = operator new(1600LL);
  v9 = 0;
  winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop__InitCoro_2(
    &v9,
    (__int64)v7 + 112,
    a2,
    a3,
    &v10,
    va,
    a1);
  return a2;
}
