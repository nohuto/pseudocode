/*
 * XREFs of ?Release@?$variadic_delegate@V_lambda_cfbf5db8e10e4f9c166cd9e58997d593_@@X_N@impl@winrt@@UEAAIXZ @ 0x180168B80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800DD444 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x1800E3F18 (-decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ.c)
 */

__int64 __fastcall winrt::impl::variadic_delegate<_lambda_cfbf5db8e10e4f9c166cd9e58997d593_,void,bool>::Release(
        volatile signed __int32 *Block)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(Block + 2);
  if ( !v2 && Block )
  {
    winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
    operator delete((void *)Block);
  }
  return v2;
}
