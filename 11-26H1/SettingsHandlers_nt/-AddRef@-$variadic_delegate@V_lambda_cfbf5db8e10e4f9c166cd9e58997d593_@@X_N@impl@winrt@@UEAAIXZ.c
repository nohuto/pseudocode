/*
 * XREFs of ?AddRef@?$variadic_delegate@V_lambda_cfbf5db8e10e4f9c166cd9e58997d593_@@X_N@impl@winrt@@UEAAIXZ @ 0x1800DDCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall winrt::impl::variadic_delegate<_lambda_cfbf5db8e10e4f9c166cd9e58997d593_,void,bool>::AddRef(
        __int64 a1)
{
  return winrt::impl::implements_delegate_base::increment_reference((winrt::impl::implements_delegate_base *)(a1 + 8));
}
