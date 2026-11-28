/*
 * XREFs of ?increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x1800E45A4
 * Callers:
 *     ?AddRef@?$variadic_delegate@V_lambda_cfbf5db8e10e4f9c166cd9e58997d593_@@X_N@impl@winrt@@UEAAIXZ @ 0x1800DDCE0 (-AddRef@-$variadic_delegate@V_lambda_cfbf5db8e10e4f9c166cd9e58997d593_@@X_N@impl@winrt@@UEAAIXZ.c)
 *     ?query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@0@Z @ 0x1800E4B44 (-query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@-$abi@UIUn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::implements_delegate_base::increment_reference(
        winrt::impl::implements_delegate_base *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this);
}
