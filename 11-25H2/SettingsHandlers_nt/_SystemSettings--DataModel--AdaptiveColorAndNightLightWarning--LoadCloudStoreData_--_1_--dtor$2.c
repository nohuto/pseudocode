/*
 * XREFs of _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$2 @ 0x1802D3193
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter((__int64 *)(a2 + 48));
}
