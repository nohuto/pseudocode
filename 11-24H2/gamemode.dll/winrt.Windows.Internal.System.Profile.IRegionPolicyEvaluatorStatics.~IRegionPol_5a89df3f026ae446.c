/*
 * XREFs of ??1IRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator_winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics_::call__lambda_e2c2817e144d514ec6be4410d5bbf5ff__&__::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics::~IRegionPolicyEvaluatorStatics(
        winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics *this)
{
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)this);
  }
}
