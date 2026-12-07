/*
 * XREFs of ??1cloud_store_subscription_parameters@wil@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$2
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 */

void __fastcall wil::cloud_store_subscription_parameters::~cloud_store_subscription_parameters(
        wil::cloud_store_subscription_parameters *this)
{
  std::string::_Tidy_deallocate((__int64)this + 16);
}
