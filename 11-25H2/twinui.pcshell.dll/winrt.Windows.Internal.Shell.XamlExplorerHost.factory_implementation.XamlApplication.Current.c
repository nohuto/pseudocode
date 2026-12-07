/*
 * XREFs of ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callers:
 *     ?get_Current@?$produce@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplicationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ?CurrentNoMetadata@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 *     std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication::Current(
        _RTL_RUN_ONCE *a1,
        winrt::impl::implements_delegate_base **a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+50h] [rbp+18h] BYREF

  winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication::CurrentNoMetadata(a1, a2);
  v4 = (_RTL_RUN_ONCE *)(((unsigned __int64)*a2 - 24) & ((unsigned __int128)-(__int128)(unsigned __int64)*a2 >> 64));
  std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___(v4 + 10, (__int64)&v4);
  return a2;
}
