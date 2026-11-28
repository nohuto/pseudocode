/*
 * XREFs of ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_12ef4a55c56a96ec7ad58335194b061f_@@@impl@winrt@@UEAAIXZ @ 0x1800DF650
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_12ef4a55c56a96ec7ad58335194b061f_@@@impl@winrt@@QEAA@XZ @ 0x1800DCD18 (--1-$implements_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda.c)
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x1800E3F18 (-decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_12ef4a55c56a96ec7ad58335194b061f_>::Release(
        char *Block)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference((winrt::impl::implements_delegate_base *)(Block + 8));
  if ( !v2 && Block )
  {
    winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_12ef4a55c56a96ec7ad58335194b061f_>::~implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_12ef4a55c56a96ec7ad58335194b061f_>((__int64)Block);
    operator delete(Block);
  }
  return v2;
}
