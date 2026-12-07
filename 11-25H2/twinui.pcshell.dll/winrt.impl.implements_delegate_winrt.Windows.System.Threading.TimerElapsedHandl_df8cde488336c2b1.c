/*
 * XREFs of ?Release@?$implements_delegate@UTimerElapsedHandler@Threading@System@Windows@winrt@@V_lambda_6c843e279f28a538fde4193809616d7e_@@@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::System::Threading::TimerElapsedHandler,_lambda_6c843e279f28a538fde4193809616d7e_>::Release(
        volatile signed __int32 *Block)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(Block + 2);
  if ( !v2 && Block )
  {
    winrt::impl::module_lock_updater<1>::~module_lock_updater<1>((__int64)(Block + 10));
    operator delete((void *)Block);
  }
  return v2;
}
