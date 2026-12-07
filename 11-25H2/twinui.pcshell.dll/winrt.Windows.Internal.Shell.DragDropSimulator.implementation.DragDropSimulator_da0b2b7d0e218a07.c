/*
 * XREFs of ?DropDataOnUwpEndPointAsync@DragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@I@Foundation@67@AEBV?$com_ptr_t@UIDropTarget@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@AEBUtagPOINT@@_N@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::DropDataOnUwpEndPointAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::DropDataOnUwpEndPointAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        ...)
{
  void *v9; // rax
  int v11; // [rsp+1C8h] [rbp+10h] BYREF
  va_list va; // [rsp+1E8h] [rbp+30h] BYREF

  va_start(va, a5);
  v9 = operator new(352LL);
  v11 = 0;
  winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::DropDataOnUwpEndPointAsync__InitCoro_2(
    &v11,
    (__int64)v9 + 112,
    a2,
    a3,
    a4,
    a5,
    va,
    a1);
  return a2;
}
