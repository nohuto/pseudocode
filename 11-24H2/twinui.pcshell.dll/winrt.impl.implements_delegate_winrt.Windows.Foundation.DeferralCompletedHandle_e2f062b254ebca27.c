/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_9d170651a1f723b56553d02bf917429f___::_implements_delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_9d170651a1f723b56553d02bf917429f___
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_9d170651a1f723b56553d02bf917429f___::Release
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall winrt::impl::implements_delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_9d170651a1f723b56553d02bf917429f___::_implements_delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_9d170651a1f723b56553d02bf917429f___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 32);
  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
