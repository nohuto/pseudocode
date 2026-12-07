/*
 * XREFs of ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_41e2c29967671906753d8d32f5d7af18_@@@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_41e2c29967671906753d8d32f5d7af18_@@@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_41e2c29967671906753d8d32f5d7af18_>::Release(
        volatile signed __int32 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(a1 + 2);
  if ( !v2 && a1 )
  {
    winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_41e2c29967671906753d8d32f5d7af18_>::~implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_41e2c29967671906753d8d32f5d7af18_>((__int64)a1);
    operator delete((void *)a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
