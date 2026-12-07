/*
 * XREFs of winrt::impl::variadic_delegate__lambda_80e0742fdc102e785784170adcd53694__void_::Release
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::variadic_delegate__lambda_80e0742fdc102e785784170adcd53694__void_::Release(
        volatile signed __int32 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(a1 + 2);
  if ( !v2 && a1 )
  {
    winrt::impl::module_lock_updater<1>::~module_lock_updater<1>((__int64)(a1 + 6));
    operator delete((void *)a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
