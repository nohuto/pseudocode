/*
 * XREFs of ?CurrentNoMetadata@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callers:
 *     ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 *     ?get_CurrentNoMetadata@?$produce@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplicationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___
 */

winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication::CurrentNoMetadata(
        _RTL_RUN_ONCE *a1,
        winrt::impl::implements_delegate_base **a2)
{
  _RTL_RUN_ONCE *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a1;
  std::call_once__lambda_6398bdcb35f3f5d1df35d6a197e92527___(a1 + 4, (__int64)&v5);
  *a2 = (winrt::impl::implements_delegate_base *)a1[5].Ptr;
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  return a2;
}
