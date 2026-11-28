/*
 * XREFs of ??1cloud_store_subscription_parameters@wil@@QEAA@XZ @ 0x180240F48
 * Callers:
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$2 @ 0x1803BE6BE (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store_subscription_parameters::~cloud_store_subscription_parameters(
        wil::cloud_store_subscription_parameters *this)
{
  std::string::_Tidy_deallocate((__int64)this + 16);
}
